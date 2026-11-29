#include <stdio.h>
#include <wchar.h>
#include <locale.h>

int move_abc(wchar_t ch, int move_index) {
    static wchar_t upper_abc[] = L"АБВГДЕЁЖЗИЙКЛМНОПРСТУФХЦЧШЩЪЫЬЭЮЯ";
    static wchar_t abc[] = L"абвгдеёжзийклмнопрстуфхцчшщъыьэюя";

    for (int i = 0; i < 33; i++) {
        if (abc[i] == ch) {
            int timed = i + move_index;
            while (timed > 32) {
                timed -= 33;
            }
            while (timed < 0) {
                timed += 33;
            }
            return abc[timed];
        }
    }
    for (int i = 0; i < 33; i++) {
        if (upper_abc[i] == ch) {
            int timed = i + move_index;
            while (timed > 32) {
                timed -= 33;
            }
            while (timed < 0) {
                timed += 33;
            }
            return upper_abc[timed];
        }
    }
    return ch;
}

int main(int param_abc) {
    setlocale(LC_ALL, ".UTF-8");
    wchar_t word[100];

    while (fgetws(word, 100, stdin) != NULL) {
        for (int v = 0; v < 100; v++) {
            if (word[v] == L'\0' || word[v] == L'\n') {
                wprintf(L"\n");
                break;
            }
            wprintf(move_abc(word[v], param_abc));
        }
    }
    printf("counter_pinaniya: %d\n", counter_pinaniya);
}