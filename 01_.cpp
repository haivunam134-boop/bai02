#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double gallons, miles;
    cout << "Nhap so gallon xang: ";
    cin >> gallons;
    cout << "Nhap so dam di duoc khi day binh: ";
    cin >> miles;

    if (gallons <= 0) {
        cout << "So gallon phai lon hon 0.\n";
        return 1;
    }

    cout << fixed << setprecision(2);
    cout << "Muc tieu thu: " << miles / gallons << " miles/gallon\n";
    return 0;
}
