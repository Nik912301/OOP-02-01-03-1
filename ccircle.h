#ifndef CCIRCLE_H
#define CCIRCLE_H
#include <QPainter>
#include <QPoint>
class CCircle
{
private:
    int x,y,rad;
    bool sel;
public:
    CCircle(int x, int y, int rad =20);
    bool in(const QPoint& pt) const;
    void draw(QPainter& painter) const;

    void setsel(bool select);
    bool isSelected() const;
    void toggsel() ;
};

#endif // CCIRCLE_H
