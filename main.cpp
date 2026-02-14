#include <iostream>
#include "triangle.cpp"

int main(int argc, char **argv) {
    std::cout << "Введите координаты вашего треугольника" << std::endl;

    float x1, y1, x2, y2, x3, y3;

    std::cout << "Координаты первой точки" << std::endl;
    std::cout << "x: ";
    std::cin >> x1;
    std::cout << "y: ";
    std::cin >> y1;
    std::cout << "Координаты второй точки" << std::endl;
    std::cout << "x: ";
    std::cin >> x2;
    std::cout << "y: ";
    std::cin >> y2;
    std::cout << "Координаты третьей точки" << std::endl;
    std::cout << "x: ";
    std::cin >> x3;
    std::cout << "y: ";
    std::cin >> y3;

    Triangle *triangle = new Triangle(x1, y1, x2, y2, x3, y3);

    std::cout << "Периметр: " << triangle->calculatePerimeter() << std::endl;
    std::cout << "Площадь: " << triangle->calculateArea() << std::endl;

    return 0;
}