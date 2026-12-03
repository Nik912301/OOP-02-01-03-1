#include "paintarea.h"

#include <QKeyEvent>
#include <QMouseEvent>
#include <QPainter>
#include <QPalette>

#include <memory>

PaintArea::PaintArea(QWidget *parent)
    : QWidget(parent), selectOnlyTop(false)
{
    setFocusPolicy(Qt::StrongFocus);
    setAutoFillBackground(true);

    QPalette pal = palette();
    pal.setColor(QPalette::Window, Qt::white);
    setPalette(pal);
}

void PaintArea::setSelectOnlyTop(bool onlyTop)
{
    selectOnlyTop = onlyTop;
    update();
}

void PaintArea::paintEvent(QPaintEvent *event)
{
    Q_UNUSED(event);

    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);

    for (int i = 0; i < storage.count(); ++i) {
        if (CCircle *circle = storage.get(i)) {
            circle->draw(painter);
        }
    }
}

void PaintArea::mousePressEvent(QMouseEvent *event)
{
    if (event->button() != Qt::LeftButton) {
        QWidget::mousePressEvent(event);
        return;
    }

    setFocus();

#if QT_VERSION >= QT_VERSION_CHECK(6, 0, 0)
    const QPoint clickPos = event->position().toPoint();
#else
    const QPoint clickPos = event->pos();
#endif
    const bool ctrlPressed = event->modifiers().testFlag(Qt::ControlModifier);
    bool hitAny = false;

    if (ctrlPressed) {
        for (int i = storage.count() - 1; i >= 0; --i) {
            CCircle *circle = storage.get(i);
            if (circle && circle->in(clickPos)) {
                circle->toggsel();
                hitAny = true;
                if (selectOnlyTop) {
                    break;
                }
            }
        }
    } else {
        storage.clearSelection();

        for (int i = storage.count() - 1; i >= 0; --i) {
            CCircle *circle = storage.get(i);
            if (circle && circle->in(clickPos)) {
                circle->setsel(true);
                hitAny = true;
                if (selectOnlyTop) {
                    break;
                }
            }
        }

        if (!hitAny) {
            storage.add(std::make_unique<CCircle>(clickPos.x(), clickPos.y()));
        }
    }

    update();
}

void PaintArea::keyPressEvent(QKeyEvent *event)
{
    if (event->key() == Qt::Key_Delete) {
        storage.removeSelected();
        update();
        return;
    }

    QWidget::keyPressEvent(event);
}
