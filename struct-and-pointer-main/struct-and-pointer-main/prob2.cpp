#include <iostream>
#include <iomanip>
#include "circle.h"

int main() {
    double cx, cy, r, px, py;
    while (std::cin >> cx >> cy >> r >> px >> py) {
        Point p = {px, py};
        Circle c = {{cx, cy}, r};
        double d = distance(&c, &p);
        std::string result = CheckPointInCircle(d - r);

        std::cout << result << std::endl;
    }

    return 0;
}