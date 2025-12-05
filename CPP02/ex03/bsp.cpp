
#include "Fixed.hpp"
#include "Point.hpp"

Fixed triangle_area(const Point& p1, const Point& p2, const Point& p3)
{
    Fixed x1 = p1.getFixedX();
    Fixed y1 = p1.getFixedY();
    Fixed x2 = p2.getFixedX();
    Fixed y2 = p2.getFixedY();
    Fixed x3 = p3.getFixedX();
    Fixed y3 = p3.getFixedY();

    Fixed area = (x1 * (y2 - y3) + x2 * (y3 - y1) + x3 * (y1 - y2)) / Fixed(2);
    if (area < Fixed(0)) area = area * Fixed(-1); // absolute value
    return area;
}

// Must match header exactly: pass by value, const
bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed total_area = triangle_area(a, b, c);
    Fixed sum_sub = triangle_area(point, a, b) + triangle_area(point, b, c) + triangle_area(point, c, a);

    return (sum_sub == total_area); // inside if sum equals original
}
