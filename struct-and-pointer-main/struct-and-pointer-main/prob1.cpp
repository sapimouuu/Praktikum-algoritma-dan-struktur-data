#include <iostream>
#include "line.h"

int main() {
    Line l;
    Point p;

    while (std::cin >> l.a >> l.b >> l.c >> p.x >> p.y) {
        
        double result = gradient(&l, &p);     
        std::string position = CheckPointPosition(result);
        std::cout << position << std::endl;
    }

    return 0;
}