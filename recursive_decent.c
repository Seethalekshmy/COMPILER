/*
GRAMMER
---
E --> E + T | T
T --> T * F | F
F --> (E) | i

i + i * i

E --> T Ep
Ep --> + T Ep | e
T --> F Tp
Tp --> *F Tp | e
F --> (E) | i
*/

#include <stdio.h>
#include <string.h>

void E();
void Ep();
void T();
void Tp();
void F();

int p = 0;
char s[100];
int error = 0;

int main()
{
    printf("Enter the input: ");
    scanf("%s", s);
    E();
    p++;
    if (s[p] == '\0' && error == 0)
    {
        printf("String is valid\n");
    }
    else
    {
        printf("String is invalid\n");
    }
    return 0;
}

void E()
{
    T();
    Ep();
}

void Ep()
{
    if (s[p] == '+')
    {
        p++;
        T();
        Ep();
    }
}

void T()
{
    F();
    Tp();
}

void Tp()
{
    if (s[p] == '*')
    {
        p++;
        F();
        Tp();
    }
}
void F()
{
    if (s[p] == '(')
    {
        p++;
        E();
        if (s[p] == ')')
            p++;
    }
    else if (s[p] == 'i')
    {
        p++;
    }else error = 1;
}