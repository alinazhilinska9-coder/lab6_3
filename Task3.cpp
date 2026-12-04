#include <iostream>

using namespace std;

int stay(int nights, int price) {
    if (nights <= 0 || price < 0) {
        return -1;
    }
    return nights * price;
}

int stay(int nights, int price, int cleaning) {
    if (nights <= 0 || price < 0 || cleaning < 0) {
        return -1;
    }
    return nights * price + cleaning;
}

int main() {
    int nights, price, cleaning;
    cout << "Введите количество ночей и цену за ночь: ";
    cin >> nights >> price;

    cout << "Стоимость без уборки: " << stay(nights, price) << endl;

    cout << "Введите стоимость разовой уборки: ";
    cin >> cleaning;

    cout << "Стоимость с уборкой: " << stay(nights, price, cleaning) << endl;

    return 0;
}
