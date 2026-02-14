#include <vector>
#include <cmath>

class Triangle {
public:
    float a;
    float b;
    float c;

    Triangle(float x1, float y1, float x2, float y2, float x3, float y3) {
        this->a = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
        this->b = sqrt((x3 - x2) * (x3 - x2) + (y3 - y2) * (y3 - y2));
        this->c = sqrt((x1 - x3) * (x1 - x3) + (y1 - y3) * (y1 - y3));
    }

    float calculatePerimeter() {
        return this->a + this->b + this->c;
    }

    float calculateArea() {
        float perimeter = this->calculatePerimeter();
        float halfPerimeter = perimeter / 2;
        return sqrt(halfPerimeter * (halfPerimeter - this->a) * (halfPerimeter - this->b) * (halfPerimeter - this->c));
    }
};