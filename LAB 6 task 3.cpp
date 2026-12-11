
#include <iostream>
using namespace std;

int parking(int hours, int rate) {
    if (hours < 0 || rate < 0) {
        return -1;
    }
    return hours * rate;
}

int parking(int hours, int rate, int overnightFee) {
    if (hours < 0 || rate < 0 || overnightFee < 0) {
        return -1;
    }
    return hours * rate + overnightFee;
}

int main() {
    cout << parking(3, 5) << endl;
    cout << parking(3, 5, 10) << endl;
    return 0;
}
