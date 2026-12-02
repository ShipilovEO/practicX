/* ENCODING: UTF-8 */

#include <stdio.h>
#include "stringfunc.h"

#define MAX_SIZE_TXT 16384


static int schit(const char *s1, const char *s2)
{
    int i = 0;
    while(s1[i] != '\0'  && s2[i] != '\0')
    {
        if (s1[i] != s2[i])
        {
            return 0;
        }
        i += 1;
    }
    return s1[i] == s2[i];
}


int main(int arg, char *argum[]) {
    if (arg < 2)
    {
        fprintf(stderr, "Используйте: ./main <маршрут> [параметр] < input > output\n");
        return 2;
    }

    int var = 0;
    if (schit(argum[1], "1"))
    {
        var = 1;
    }
    else if (schit(argum[1], "2/2"))
    {
        var = 2;
    }
    else if (schit(argum[1], "3/6"))
    {
        var = 3;
    }
    else if (schit(argum[1], "4/2"))
    {
        var = 4;
    }
    else
    {
        fprintf(stderr, "Ошибка: не из вашего варианта\n");
        return 4;
    }


    if (arg > 2)
    {
        fprintf(stderr, "Ошибка: лишний параметр\n");
        return 2;
    }
    static char text[MAX_SIZE_TXT];
    int s = 0;
    int ch;

    while((ch = getchar()) != EOF)
    {
        if (s >= MAX_SIZE_TXT - 1)
        {
            fprintf(stderr, "Ошибка: превышен размер входного буфера\n");
            return 1;
        }
        text[s] = (char)ch;
        s += 1;
    }
    text[s] = '\0';

    if (ferror(stdin))
    {
        fprintf(stderr, "Ошибка чтения\n");
        return 1;
    }

    if (var == 1) 
    {
        alf(text, s);
    } 
    else if (var == 2) 
    {
        count5(text, s);
    } 
    else if (var == 3) 
    {
        defis(text, s);
    } 
    else if (var == 4) 
    {
        revrc(text, s);
    }
    
    return 0;
}