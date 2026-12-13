#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int ticketsA, ticketsB, ticketsC;
    const double PRICE_A = 15.0, PRICE_B = 12.0, PRICE_C = 9.0;

    cout << "So ve hang A: "; cin >> ticketsA;
    cout << "So ve hang B: "; cin >> ticketsB;
    cout << "So ve hang C: "; cin >> ticketsC;

    if (ticketsA < 0 || ticketsB < 0 || ticketsC < 0) {
        cout << "So ve khong duoc am.\n";
        return 1;
    }

    double total = ticketsA * PRICE_A + ticketsB * PRICE_B + ticketsC * PRICE_C;
    cout << fixed << showpoint << setprecision(2);
    cout << "Tong doanh thu: $" << total << '\n';
    return 0;
}
