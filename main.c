/* ENCODING: UTF-8 */
/*
Выполняю маршруты:
1
2/1
3/4
4/7
*/
#include "stringfunc.h"

int main(int argc, char *argv[]) {
    setlocale(LC_ALL, ".UTF-8");

    int weight = sizeof(wchar_t);
    printf("WEIGHT: %d\n", weight);

    if (argc < 2) {
        printf("Ошибка: укажите число при запуске (например: main.exe 3)\n");
        return 1;
    }

    const char *route = argv[1];

    if (route[0] == '1' && route[1] == '\0') {
        function1();
    }
    else if (route[0] == '2' && route[1] == '/' && route[2] == '1' && route[3] == '\0') {
        function2();
    }
    else if (route[0] == '3' && route[1] == '/' && route[2] == '4' && route[3] == '\0') {
        function3();
    }
    else if (route[0] == '4' && route[1] == '/' && route[2] == '7' && route[3] == '\0') {
        if (argc < 3) {
            wprintf(L"Ошибка: для маршрута 4/7 укажите числовой параметр (например: main.exe 4/7 3)\n");
            return 1;
        }
        long param = atoi(argv[2]);
        function4((int)param);
    }
    else {
        wprintf(L"Ошибка: неизвестный маршрут '%hs'. Доступны: 1, 2/1, 3/4, 4/7\n", route);
        return 1;
    }

    return 0;
}