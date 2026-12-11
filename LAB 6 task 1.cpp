#include <iostream>
using namespace std;
int parkingFee(int minutes, int rate, int FreeMinutes) {
	if (minutes < 0 || rate < 0 || FreeMinutes < 0) {
		return -1;
	}
	if (minutes <= FreeMinutes) {
		return 0;
	}
	int paidminutes = minutes - FreeMinutes;
	int hours = (paidminutes + 59) / 60;
	return hours * rate;
}
int main() {
	cout << parkingFee(2000, 10, 100) << endl;
	cout << parkingFee(-10, 100, 1000000) << endl;
	cout << parkingFee(12, 25, 30) << endl;
	return 0;
}