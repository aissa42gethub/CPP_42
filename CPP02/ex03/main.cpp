#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include "Point.hpp"
#include "Fixed.hpp"

bool	bsp ( Point const a, Point const b, Point const c, Point const point );

void print_result(bool inside)
{
    if (inside)
        std::cout << "Point is inside the triangle." << std::endl;
    else
        std::cout << "Point is outside the triangle." << std::endl;
}

/* 
 int main( void )
{
	Point	a1(0, 0);
	Point	b1(10, 0);
	Point	c1(0, 10);
	Point	p1(2,2);
	print_result(bsp(a1, b1, c1, p1));

	Point	a2(0.2f, 0.2f);
	Point	b2(10.234f, 0);
	Point	c2(0, 10);
	Point	p2(12.5f, 3.234f);
	print_result(bsp(a2, b2, c2, p2));

	return (0);
}  */


int main()
{
    std::ifstream file("test_points.txt");
    if (!file)
    {
        std::cerr << "Failed to open test_points.txt" << std::endl;
        return 1;
    }

    std::string line;
    int case_num = 1;

    while (std::getline(file, line)) // read each line
    {
        if (line.empty()) continue; // skip empty lines

        std::istringstream ss(line);
        float ax, ay, bx, by, cx, cy, px, py;

        // extract numbers from the line
        ss >> ax >> ay >> bx >> by >> cx >> cy >> px >> py;

        Point a(ax, ay);
        Point b(bx, by);
        Point c(cx, cy);
        Point p(px, py);

        std::cout << "===== Test Case " << case_num << " =====" << std::endl;
        std::cout << "Triangle points: A(" << ax << "," << ay << ") "
                  << "B(" << bx << "," << by << ") "
                  << "C(" << cx << "," << cy << ")" << std::endl;
        std::cout << "Point to test: P(" << px << "," << py << ")" << std::endl;

        print_result(bsp(a, b, c, p));
        std::cout << std::endl;

        case_num++;
    }

    file.close();
    return 0;
}
