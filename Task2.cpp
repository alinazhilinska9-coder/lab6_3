#include <iostream>

using namespace std;

bool reserveRoom(int& freeRooms, int requested) {
    if (requested > 0 && freeRooms >= requested) {
        freeRooms -= requested;
        return true;
    }
    return false;
}

int main() {
    int freeRooms, requested;
    cout << "Введите количество свободных комнат и сколько нужно забронировать: ";
    cin >> freeRooms >> requested;

    if (reserveRoom(freeRooms, requested)) {
        cout << "Бронирование успешно. Осталось свободных комнат: " << freeRooms << endl;
    } else {
        cout << "Ошибка бронирования. Свободных комнат по-прежнему: " << freeRooms << endl;
    }

    return 0;
}
