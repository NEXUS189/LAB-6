#include <iostream>
using namespace std;

bool enterCar(int& emptySpaces, int cars) {
    if (cars > 0 && emptySpaces >= cars) {
        emptySpaces -= cars;
        return true;
    }
    return false;
}

int main() {
    int spaces = 10;
    cout << enterCar(spaces, 4) << endl;
    cout << spaces << endl;
    return 0;
}
