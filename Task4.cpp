#include <iostream>

using namespace std;

int roomPrice(int nights, int rate = 80, int cleaning = 15) {
    if (nights <= 0 || rate < 0 || cleaning < 0) {
        return -1;
    }
    if (nights >= 7) {
        cleaning = 0;
    }
    return nights * rate + cleaning;
}

int main() {
    int nights, rate, cleaning;
    cout << "Введите количество ночей: ";
    cin >> nights;

    cout << "Цена по стандартному тарифу (80/ночь, уборка 15): " << roomPrice(nights) << endl;

    cout << "Введите свой тариф за ночь и стоимость уборки: ";
    cin >> rate >> cleaning;
    cout << "Цена по вашему тарифу: " << roomPrice(nights, rate, cleaning) << endl;

    return 0;
}
