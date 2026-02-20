#include <iostream>
using namespace std;

class Rectangle {
private:
    float l, w;

public:
    void get() {
        cin >> l >> w;
    }
    float area() {
        return l * w;
    }
    float perimeter() {
        return 2 * (l + w);
    }

    void show() {
        cout << "Area = " << area() << endl;
        cout << "Perimeter = " << perimeter() << endl;
}};
int main() {
    Rectangle r;
    cout << "Enter length and width: ";
    r.get();
    r.show();
    return 0;
}
