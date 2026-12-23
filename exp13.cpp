#include <iostream>
using namespace std;
class Distance {
    int meter;
public:
    Distance(int m) {
        meter = m;
    }
    operator int() {
        return meter;
    }
    void display() {
        cout << "Distance = " << meter << " meters" << endl;
    }
};
int main() {
    int x = 10;
    Distance d = x;  // Basic to class
    d.display();
    int y = d;       // Class to basic
    cout << y << endl;
    return 0;
}