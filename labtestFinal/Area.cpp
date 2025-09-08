#include <iostream>
using namespace std;

class Area {
protected:
    double length, width;
public:
    Area(double l, double w) : length(l), width(w) {}
    double getTotalArea() {
        return length * width;
    }
};

class GardenArea : public Area {
    double border;
public:
    GardenArea(double l, double w, double b) : Area(l, w), border(b) {}
    double getGardenArea() {
        double outerArea = (length + 2 * border) * (width + 2 * border);
        return outerArea - getTotalArea();
    }
};

class FieldArea : public GardenArea {
public:
    FieldArea(double l, double w, double b) : GardenArea(l, w, b) {}
    double getFieldArea() {
        return getTotalArea() - getGardenArea();
    }
};

int main() {
    double length, width, border;
    cout << "Enter field length, width and garden border width: ";
    cin >> length >> width >> border;

    FieldArea field(length, width, border);
    cout << "Total Field Area: " << field.getTotalArea() << endl;
    cout << "Garden Area: " << field.getGardenArea() << endl;
    cout << "Leftover Field Area: " << field.getFieldArea() << endl;

    return 0;
}
