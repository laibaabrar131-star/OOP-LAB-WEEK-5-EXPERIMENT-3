#include <iostream>
using namespace std;
class Capital {
private:
// Declaration of static data member
    static int count;
public:
// Constructor: Increments count every time an object is created
    Capital() {
        count++;
    }
// Member function to display the current count
    void show() {
        cout << "Total objects created: " << count << endl;
    }
};
int Capital::count = 0;
int main() {
    // Creating three objects x, y, and z
    Capital x;
    cout << "After creating x: ";
    x.show();
    Capital y;
    cout << "After creating y: ";
    y.show();
    Capital z;
    cout << "After creating z: ";
    z.show();
    return 0;
}
