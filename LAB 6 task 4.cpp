#include <iostream>
using namespace std;

int dayPass(int hours, int hourlyRate = 4, int dailyCap = 25) {
    if (hours < 0 || hourlyRate < 0 || dailyCap < 0) {
        return -1;
    }
    int total = hours * hourlyRate;
    if (total > dailyCap) {
        return dailyCap;
    }
    return total;
}

int main() {
    cout << dayPass(2) << endl;
    cout << dayPass(10) << endl;
    return 0;
}

