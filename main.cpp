#include <iostream>
using namespace std;

class Color {
private:
    int r;
    int g;
    int b;

public:
    Color() : r(0), g(0), b(0) {}
    Color(int red, int green, int blue) {
        setR(red);
        setG(green);
        setB(blue);
    }