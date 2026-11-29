#include "stringfunc.h"

void counter(wchar_t ch, int flag_full_output) { //this is first block
    static wchar_t all[] = L"ёйцукенгшщзхъэждлорпавыфячсмитьбюЁЙЦУКЕНГШЩЗХЪЭЖДЛОРПАВЫФЯЧСМИТЬБЮ1234567890qwertyuioplkjhgfdsazxcvbnmQWERTYUIOPLKJHGFDSAZXCVBNM!@#$%^&*(){}[]\"\\№;:?-_=+/.,~` \n\r\t<>";
    
    /*
    if (sizeof(all) == 328) {
        printf("null terminator is here..\n");
    }
    */

    const int size = 163;
    size_t index = 0;

    for (int i = 0; i < size; i++) {
        if (all[i] != ch) {
            continue;
        } 
        else {
            index = i;
        }
    }
    if (index == 0) {
        index = -1;
    }

    mass[index]++;
    //printf("index: %d\n", index);

    /*
    if (ch == L'\n')
        printf("\\n: %d\n", mass[index]-1);
    else if (ch == L'\r')
        printf("\\r: %d\n", mass[index]);
    else if (ch == L'\t')
        printf("\\t: %d\n", mass[index]);
    else
        printf("%lc: %d\n", ch, mass[index]);
    */
    
    if (flag_full_output == 1) {
        for (int x = 0; x < size; x++) {
            wchar_t ch1 = all[x];
            if (ch1 == L'\n')
                printf("\\n: %d\n", mass[x]-1);
            else if (ch1 == L'\r')
                printf("\\r: %d\n", mass[x]);
            else if (ch1 == L'\t')
                printf("\\t: %d\n", mass[x]);
            else
                printf("%lc: %d\n", ch1, mass[x]);
        }
    }
}

int function1() {
    wchar_t word[100];
    while (fgetws(word, 100, stdin) != NULL) {
        wprintf(L"%ls", word);
        for (int f = 0; f < 100; f++) {
            if (word[f] == L'\n' || word[f] == L'\0') {
                break;
            }
            counter(word[f], 0);
        }
        counter(L'\n', 0);
    }
    printf("\n\n");
    counter(L'\n', 1);

    return 0;
}

int proverka(wchar_t ch) {
    static wchar_t pluss[] = L"ёйцукенгшщзхъэждлорпавыфячсмитьбюЁЙЦУКЕНГШЩЗХЪЭЖДЛОРПАВЫФЯЧСМИТЬБЮ1234567890qwertyuioplkjhgfdsazxcvbnmQWERTYUIOPLKJHGFDSAZXCVBNM";

    for (int i = 0; i < 128; i++) {
        if (pluss[i] == ch) {
            return 1;
        }
    }
    return 0;
}

void function2() {
    wchar_t word[100];
    int counter_word = 0;
    int counter_letter = 0;

    while (fgetws(word, 100, stdin) != NULL) {
        int last = -1;
        for (int v = 0; v < 100; v++) {
            int new = proverka(word[v]);

            if (last == -1) {
                last = new;
                if (new == 1) {
                    counter_letter += 1;
                }
                continue;
            }
            else if (new == 1) {
                counter_letter += 1;
                last = new;
                continue;
            }
            else if (new == 0 && last == 1) {
                counter_word += 1;
                if (word[v] == L'\0' || word[v] == L'\n') {
                    break;
                }
                last = 0;
                continue;
            }
        }
    }
    printf("counter_word: %d\n", counter_word);
    printf("counter_letter: %d\n", counter_letter);
}

int AIresearch(wchar_t ch) {
    static wchar_t pinaniya[] = L",.?!\'\"();:-<>";

    for (int i = 0; i < 13; i++) {
        if (pinaniya[i] == ch) {
            return 1;
        }
    }
    return 0;
}

void function3() {
    wchar_t word[100];
    int counter_pinaniya = 0;

    while (fgetws(word, 100, stdin) != NULL) {
        for (int v = 0; v < 100; v++) {
            int new = AIresearch(word[v]);
            if (new == 1) {
                counter_pinaniya += 1;
            }
            else if (new == 0) {
                if (word[v] == L'\0' || word[v] == L'\n') {
                    break;
                }
            }
        }
    }
    printf("counter_pinaniya: %d\n", counter_pinaniya);
}

wchar_t move_abc(wchar_t ch, int move_index) {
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

void function4(int param_abc) {
    setlocale(LC_ALL, ".UTF-8");
    wchar_t word[100];

    while (fgetws(word, 100, stdin) != NULL) {
        for (int v = 0; v < 100; v++) {
            if (word[v] == L'\0' || word[v] == L'\n') {
                wprintf(L"\n");
                break;
            }
            printf("%lc", move_abc(word[v], param_abc));
        }
    }
}