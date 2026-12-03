#include "ccircle.h"

CCircle::CCircle(int x, int y, int rad): x(x), y(y), rad(rad), sel(false) {}

bool CCircle::in(const QPoint& pt) const{
    int dx = pt.x()-x;
    int dy = pt.y()-y;
    return (dx*dx + dy*dy) <= (rad*rad);
}

void CCircle::draw(QPainter& painter) const {
    painter.setRenderHint(QPainter::Antialiasing);

    if (sel){
        painter.setPen(QPen(Qt::red, 2));
        painter.setBrush(QBrush(QColor(255,128,128)));
    }
    else {
        painter.setPen(QPen(Qt::green, 2));
        painter.setBrush(QBrush(Qt::cyan));

    }
    painter.drawEllipse(QPoint(x,y), rad,rad);

}
void CCircle::setsel(bool sell) {sel=sell;}
bool CCircle::isSelected()const {return sel;}
void CCircle::toggsel(){sel=!sel;}
