#include "FaultDelegate.h"
#include <QPainter>

FaultDelegate::FaultDelegate(QObject* parent)
    : QStyledItemDelegate(parent)
{}

void FaultDelegate::paint(QPainter *painter, const QStyleOptionViewItem &option,
                          const QModelIndex &index) const
{
    // Сначала обычная отрисовка
    QStyledItemDelegate::paint(painter, option, index);

    // Проверяем, есть ли у ячейки флаг ошибки
    if (index.data(Qt::UserRole).toBool()) {
        painter->save();

        QRect rect = option.rect;

        // Рисуем левую красную полосу
        QRect leftBar(rect.x(), rect.y(), 4, rect.height());
        painter->fillRect(leftBar, QColor("#FF4757"));

        // Рисуем фон тёмно-красный
        painter->fillRect(rect.adjusted(4, 0, 0, 0), QColor("#4A1F1F"));

        // Рисуем текст светло-красным
        painter->setPen(QColor("#FF6B6B"));
        painter->drawText(rect.adjusted(8, 0, 0, 0),
                          Qt::AlignVCenter | Qt::AlignLeft,
                          index.data().toString());

        painter->restore();
    }
}
