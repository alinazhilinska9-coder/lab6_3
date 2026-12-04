#include <iostream>

using namespace std;

int roomBill(int nights, int rate, int breakfast) {
    if (nights <= 0 || rate < 0 || (breakfast != 0 && breakfast != 1)) {
        return -1;
    }
    int total = nights * rate;
    if (breakfast == 1) {
        total += nights * 10;
    }
    return total;
}

int main() {
    int nights, rate, breakfast;
    cout << "Введите количество ночей, цену за ночь и завтрак (0 или 1): ";
    cin >> nights >> rate >> breakfast;

    int result = roomBill(nights, rate, breakfast);
    if (result == -1) {
        cout << "Ошибка: некорректные данные (-1)" << endl;
    } else {
        cout << "Итоговый счёт: " << result << endl;
    }

    return 0;
}
