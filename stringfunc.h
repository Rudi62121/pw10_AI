#include <stdio.h>
#include <wchar.h>
#include <locale.h>
#include <stdlib.h>

static int mass[163] = {0};

void counter(wchar_t ch, int flag_full_output);
int function1();
int proverka(wchar_t ch);
void function2();
int AIresearch(wchar_t ch);
void function3();
wchar_t move_abc(wchar_t ch, int move_index);
void function4(int param_abc);