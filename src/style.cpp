#ifndef STYLE_H
#define STYLE_H

#include <QString>

QString loadStyle()
{
    return R"(

        * {
            font-family: "Inter", "Segoe UI", sans-serif;
            font-size: 12px;
            color: #FFFFFF;
        }

        QMainWindow, QWidget {
            background: #151515;
        }



        QFrame, .QWidget {
            background: #151515;
            border-radius: 14px;
            border: 1px solid #252525;
        }

        QLabel {
            font-size: 16px;
            color: #FFFFFF;
            background: transparent;
        }

        QPushButton {
            background-color: #1A1A1A;
            color: #FFFFFF;
            border-radius: 10px;
            padding: 5px 5px;
            font-size: 14px;
            font-weight: 400;
            border: 2px solid #333333;
        }

        QPushButton:hover {
            background-color: #2A2A2A;
            border: 2px solid #8B5CF6;
        }

        QPushButton:pressed {
            background-color: #8B5CF6;
            color: #FFFFFF;
            border: 2px solid #8B5CF6;
        }

        QPushButton[maximumWidth="50"] {
            background: qlineargradient(x1:0, y1:0, x2:0, y2:1,
                                      stop:0 #8B5CF6, stop:1 #7C3AED);
            border: 2px solid #8B5CF6;
            font-weight: bold;
            font-size: 16px;
        }

        QLineEdit, QSpinBox, QComboBox {
            background: #111111;
            border: 2px solid #333333;
            padding: 10px 10px;
            border-radius: 8px;
            font-size: 12px;
            color: #FFFFFF;
            selection-background-color: #8B5CF6;
        }

        QLineEdit:focus, QSpinBox:focus, QComboBox:focus {
            border: 2px solid #8B5CF6;
            background: #1A1A1A;
        }

        QComboBox::drop-down {
            border: none;
            width: 30px;
        }

        QComboBox::down-arrow {
            image: none;
            border-left: 5px solid transparent;
            border-right: 5px solid transparent;
            border-top: 5px solid #8B5CF6;
            width: 0px;
            height: 0px;
        }

        QComboBox QAbstractItemView {
            background: #1A1A1A;
            border: 2px solid #8B5CF6;
            border-radius: 8px;
            selection-background-color: #8B5CF6;
            color: white;
        }

        QTableView {
            background: #1E1E1E;
            border: 1px solid #252525;
            gridline-color: #2A2A2A;
            selection-background-color: #8B5CF6;
            selection-color: #FFFFFF;
            font-size: 14px;
            border-radius: 8px;
            alternate-background-color: #252525;
        }

        QHeaderView::section {
            background: qlineargradient(x1:0, y1:0, x2:0, y2:1,
                                      stop:0 #2A2A2A, stop:1 #1A1A1A);
            color: #FFFFFF;
            border: none;
            padding: 12px;
            font-size: 15px;
            font-weight: 600;
            border-bottom: 2px solid #8B5CF6;
        }

        QTableWidget {
            background: #1E1E1E;
            border: 1px solid #252525;
            border-radius: 8px;
            gridline-color: #333333;
            outline: 0;
        }

        QTableWidget::item {
            background: #2A2A2A;
            color: #FFFFFF;
            padding: 12px 8px;
            border-bottom: 1px solid #333333;
            font-size: 14px;
        }

        QTableWidget::item:nth-child(even) {
            background: #252525;
        }

        QTableWidget::item:nth-child(odd) {
            background: #2A2A2A;
        }

        QTableWidget::item[error="true"] {
            background: #4A1F1F;
            color: #FF6B6B;
            border-left: 4px solid #FF4757;
        }

        QTableWidget::item[error="true"]:nth-child(even) {
            background: #452020;
        }

        QTableWidget::item[error="true"]:nth-child(odd) {
            background: #4A1F1F;
        }

        QTableWidget::item:hover {
            background: #363636;
        }

        QTableWidget::item[error="true"]:hover {
            background: #5A2F2F;
        }

        QTableWidget::item:selected {
            background: #8B5CF6;
            color: #FFFFFF;
        }

        QTableWidget::item[error="true"]:selected {
            background: #9B6CF6;
            color: #FFFFFF;
        }

        QScrollBar:vertical {
            width: 7px;
            background: #0A0A0A;
            border-radius: 3px;
        }

        QScrollBar::handle:vertical {
            background: #333333;
            border-radius: 3px;
            min-height: 7px;
        }

        QScrollBar::handle:vertical:hover {
            background: #8B5CF6;
        }

        QListWidget {
            background: #111111;
            border: 1px solid #252525;
            border-radius: 8px;
            padding: 0px;
            font-family: "Consolas", monospace;
            font-size: 13px;
        }

        QListWidget::item {
            padding: 0px;
            border-bottom: 1px solid #252525;
            border-radius: 4px;
            margin: 2px;
        }

        QListWidget::item:selected {
            background: #8B5CF6;
            color: #FFFFFF;
        }

        QListWidget::item:hover {
            background: #2A2A2A;
        }

        QCheckBox::indicator {
            width: 20px;
            height: 20px;
            border-radius: 4px;
            border: 2px solid #333333;
            background: #111111;
        }

        QCheckBox::indicator:checked {
            background: #8B5CF6;
            border: 2px solid #8B5CF6;
        }

        QDialog {
            background: #0A0A0A;
        }

        QProgressBar {
            border: 2px solid #333333;
            border-radius: 8px;
            text-align: center;
            color: white;
            font-weight: bold;
            background: #111111;
        }

        QProgressBar::chunk {
            background: qlineargradient(x1:0, y1:0, x2:1, y2:0,
                                      stop:0 #8B5CF6, stop:1 #7C3AED);
            border-radius: 6px;
        }

        QGroupBox {
            color: #FFFFFF;
            font-weight: bold;
            border: 2px solid #252525;
            border-radius: 10px;
            margin-top: 12px;
            padding-top: 12px;
            background: #151515;
        }

        QGroupBox::title {
            subcontrol-origin: margin;
            left: 10px;
            padding: 0 8px 0 8px;
            color: #8B5CF6;
        }
    )";
}

#endif
