#include <stdio.h>
char stih[2048];
int alf(char mass[], int num);
int count5(char mass[], int num);
int defis(char mass[], int num);
int revrc(char mass[], int num);

int main() {
    int a;
    a = getchar();
    int counter = 0;
    while(a != EOF)
    {
        stih[counter] = a;
        counter += 1;
        a = getchar();

    }
    alf(stih, counter);
    count5(stih, counter);
    defis(stih, counter);
    revrc(stih, counter);
    
    return 0;
}

int alf(char mass[], int num)
{
    int counter = 0;
    unsigned char russian_codes[66][2] = {
        /* Заглавные: А - Я и Ё */
        {208, 144}, {208, 145}, {208, 146}, {208, 147}, {208, 148}, {208, 149}, {208, 129}, /* А Б В Г Д Е Ё */
        {208, 150}, {208, 151}, {208, 152}, {208, 153}, {208, 154}, {208, 155}, {208, 156}, /* Ж З И Й К Л М */
        {208, 157}, {208, 158}, {208, 159}, {208, 160}, {208, 161}, {208, 162}, {208, 163}, /* Н О П Р С Т У */
        {208, 164}, {208, 165}, {208, 166}, {208, 167}, {208, 168}, {208, 169}, {208, 170}, /* Ф Х Ц Ч Ш Щ Ъ */
        {208, 171}, {208, 172}, {208, 173}, {208, 174}, {208, 175},                         /* Ы Ь Э Ю Я */

        /* Строчные: а - я и ё */
        {208, 176}, {208, 177}, {208, 178}, {208, 179}, {208, 180}, {208, 181}, {209, 145}, /* а б в г д е ё */
        {208, 182}, {208, 183}, {208, 184}, {208, 185}, {208, 186}, {208, 187}, {208, 188}, /* ж з и й к л м */
        {208, 189}, {208, 190}, {208, 191}, {209, 128}, {209, 129}, {209, 130}, {209, 131}, /* н о п р с т у */
        {209, 132}, {209, 133}, {209, 134}, {209, 135}, {209, 136}, {209, 137}, {209, 138}, /* ф х ц ч ш щ ъ */
        {209, 139}, {209, 140}, {209, 141}, {209, 142}, {209, 143}                          /* ы ь э ю я */
    };
    char punct_codes[14] = {33, 34, 39, 40, 41, 44, 45, 46, 58, 59, 63, 9, 10, 13};

    for(int i = 0; i < 66; i++)
    {
        for(int j = 0; j < num - 1; j++) 
        {
            if ((russian_codes[i][0] == (unsigned char)mass[j] && russian_codes[i][1] == (unsigned char)mass[j + 1]))
            {
                counter += 1;
            }
        }
        if (counter != 0)
        {
        printf("%c%c\t%d\n", (char)russian_codes[i][0], (char)russian_codes[i][1], counter);
        counter = 0;
        }


    }
        for(int i = 0; i < 14; i++)
    {
            for(int j = 0; j < num; j++) 
        {
            if (punct_codes[i] == (char)mass[j])
            {
                counter += 1;
            }
        }
        if (counter != 0)
        {
            if (punct_codes[i] == 9 || punct_codes[i] == 13 || punct_codes[i] == 10)
            {
                if( punct_codes[i] == 9)
                {
                    printf("\\t\t%d\n", counter);
                }
                else if( punct_codes[i] == 10)
                {
                    printf("\\n\t%d\n", counter);
                }
                else
                {
                    printf("\\r\t%d\n", counter);
                }
            }
            else
            {
                printf("%c\t%d\n", (char)punct_codes[i], counter);
            }
        counter = 0;
        }
    }
    return 0;
}


int count5(char mass[], int num)
{
    int counter = 0;
    int rez = 0;
    for(int j = 0; j < num; j++)
    {
        if ((unsigned char)mass[j] == '\n' || (unsigned char)mass[j] == ' ' || (unsigned char)mass[j] == '\t' ||
    (unsigned char)mass[j] == '-' || (unsigned char)mass[j] == '?' || (unsigned char)mass[j] == '!' 
    || (unsigned char)mass[j] == '.' || (unsigned char)mass[j] == ',')
        {
            if ((counter / 2) <= 5 && counter > 0)
            {
                rez += 1;
            }
            counter = 0;
        }
        else
        {
            counter += 1;
        }
    }
    
    printf("%d\n", rez);
    return 0;
}

int defis(char mass[], int num)
{
    int counter = 0;
    int slov = 0;
    char buff[64];
    for (int i = 0; i < num; i++)
    {
        if ((unsigned char)mass[i] == '-' && (unsigned char)mass[i + 1] != ' ')
        {
            buff[slov] = mass[i];
            slov += 1;
            counter = 1;
        }
        else if ((unsigned char)mass[i] != '\n' && (unsigned char)mass[i] != ' ' && (unsigned char)mass[i] != '\t' && (unsigned char)mass[i] != '-'
        && (unsigned char)mass[i] != '?' && (unsigned char)mass[i] != '!' && (unsigned char)mass[i] != '.' && (unsigned char)mass[i] != ',')
        {
            buff[slov] = mass[i];
            slov += 1;
        }
        else
        {
            if (counter == 1)
            {
                for(int j = 0; j < slov; j++)
                {
                    printf("%c", buff[j]);
                }
                printf("\n");
                counter = 0;
                slov = 0;
            }
            else
            {
                counter = 0;
                slov = 0;
            }
        }
    }
    if (counter == 1)
        {
            for(int j = 0; j < slov; j++)
            {
                printf("%c", buff[j]);
            }
            printf("\n");
            counter = 0;
            slov = 0;
        }
    return 0;
}


int revrc(char mass[], int num)
{
    int slov = 0;
    char buff[64];
    for (int i = 0; i < num; i++)
    {
       if ((unsigned char)mass[i] == '-' && (unsigned char)mass[i + 1] != ' ')
        {
            buff[slov] = mass[i];
            slov += 1;
        }
        else if ((unsigned char)mass[i] != '\n' && (unsigned char)mass[i] != ' ' && (unsigned char)mass[i] != '\t' && (unsigned char)mass[i] != '-'
        && (unsigned char)mass[i] != '?' && (unsigned char)mass[i] != '!' && (unsigned char)mass[i] != '.' && (unsigned char)mass[i] != ',')
        {
            buff[slov] = mass[i];
            slov += 1;
        }

        else 
        {
            if (slov != 0 && slov != 2)
            {
                if ((slov / 2) % 2 == 0)
                {
                    for(int j = ((slov / 2)); j < slov; j++)
                    {
                        printf("%c", buff[j]);
                    }
                    for(int j = 0; j < (slov / 2); j++)
                    {
                        printf("%c", buff[j]);
                    }
                }
                if ((slov / 2) % 2 == 1)
                {
                    for(int j = (((slov + 2) / 2)); j < slov; j++)
                    {
                        printf("%c", buff[j]);
                    }

                    for(int j = 0; j < ((slov + 2) / 2); j++)
                    {
                        printf("%c", buff[j]);
                    }
                }
                slov = 0;
            }
            else if (slov == 2)
            {
                printf("%c%c", buff[0], buff[1]);
                slov = 0;
            }
            printf("%c", mass[i]);

        }
    }
    return 0;
}