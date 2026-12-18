#include <cmath>
#include <iostream>

int main() {
    double smallLimit, mediumLimit, width;
    std::cout << "Enter small limit, medium limit, and package width (mm):\n";
    if (!(std::cin >> smallLimit >> mediumLimit >> width) ||
        !std::isfinite(smallLimit) || !std::isfinite(mediumLimit) ||
        !std::isfinite(width) || smallLimit <= 0 ||
        mediumLimit <= smallLimit || width <= 0) {
        std::cerr << "Use positive widths and increasing limits.\n";
        return 1;
    }
    if (width <= smallLimit) std::cout << "Small\n";
    else if (width <= mediumLimit) std::cout << "Medium\n";
    else std::cout << "Large\n";
    return 0;
}
