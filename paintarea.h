#ifndef PAINTAREA_H
#define PAINTAREA_H

#include <QWidget>

#include "storage.h"

class QKeyEvent;
class QMouseEvent;
class QPaintEvent;

class PaintArea : public QWidget
{
    Q_OBJECT

private:
    Storage storage;
    bool selectOnlyTop;

public:
    explicit PaintArea(QWidget *parent = nullptr);

    void setSelectOnlyTop(bool onlyTop);

protected:
    void paintEvent(QPaintEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;
    void keyPressEvent(QKeyEvent *event) override;
};

#endif // PAINTAREA_H
