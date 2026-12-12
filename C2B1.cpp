#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double gallons, miles;

    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "Nhap so dam di duoc khi do day xang: ";
    cin >> miles;

    double mpg = miles / gallons;

    cout << fixed << setprecision(2);
    cout << "So dam di duoc tren moi gallon: " << mpg << endl;
5
    return 0;
}