#include <iostream>
#include <cmath>
using namespace std;
#define task_1

#ifdef task_1
int main() {
    int n;
    cout << "введите положительное целое число ";
    cin >> n;

    int sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    cout << "Сумма чисел от 1 до " << n << "равна " << sum << endl;
    return 0;
}
#endif

#ifdef task_2
int main() {
    int years = 25;
    double levelperyear = 1.5;

    cout << "Год Уровень океана (мм)\n";
    for (int year = 1; year <= years; year++) {
        double level = year * levelperyear;
        cout << year << " " << level << endl;
    }
    return 0;
}
#endif

#ifdef task_3
int main() {
    double calpermin = 3.6;

    cout << "Минуты сожжено калорий\n";
    for (int minutes = 5; minutes <= 30; minutes += 5) {
        double cal = minutes * calpermin;
        cout << minutes << " " << cal << endl;
    }
    double 0;
}
#endif

#ifdef task_4
int main() {
    double speed;
    int hours;

    cout << "Введите скорость";
    cin >> speed;
    if (speed < 0) {
        cout << "Скорость >= 1" << endl;
    }else {
        cout << "Введите колво часов";
        cin >> hours;

        if (hours < 1) {
            cout << "Количество часов >= 1" << endl;
        }else {
            cout << "Часы пройденное расстояние\n";
            for (int hour = 1; hour <= hours; hour++) {
                double distance = speed * hour;
                cout << hour << " " << endl;
            }
        }
    }
    return 0;
}
#endif

#ifdef task_5
int main() {
    int days;

    cout << "Введите колво дней";
    cin >> days;

    if (days < 1) {
        cout << "Число дней >= 1" << endl;
    }else {
        double zarplata = 1.0;
        double totalzarplata = 0.0;

        cout << "День зарплата\n";
        for (int day = 1; day <= days; day++) {
            cout << day << " " << zarplata << endl;
            totalzarplata += zarplata;
            zarplata *= 2;
        }
        cout << "Общая сумма за" << days << "дней" << totalzarplata << endl;
    }
    return 0;
}
#endif

#ifdef task_8
int main() {
    double budget;

    cout << "Введите сумму с буджетом на месяц";
    cin >> budget;

    double totalzatrati = 0.0;

    while (true) {
        double zatrati;
        cout << "Введите расходы";
        cin >> zatrati;

        if (zatrati == 0) {
            break;
        }
        totalzatrati += zatrati;
    }
    double raznica = budget - totalzatrati;

    if (raznica > 0) {
        cout << "Вы остались в плюсе на " << raznica << endl;
    }else if (raznica < 0) {
        cout << "Вы вышли в минус на " << -raznica << endl;
    }else if {
        cout << "Вы уложились в бюджет" << endl;
    }
    return 0;
}
#endif
