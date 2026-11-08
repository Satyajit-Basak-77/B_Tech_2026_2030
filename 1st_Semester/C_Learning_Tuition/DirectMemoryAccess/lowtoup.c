// wap to 1 string from lower to upper case
#include <stdio.h>
#include <string.h>
void main(int argc, char *argv[]) // argc=3
{
    int i;
    char str[80];
    if (argc == 2) // 3==3
    {
        strcpy(str, argv[1]);            // str="satyajit\0"
        for (i = 0; str[i] != '\0'; i++) //\0!='\0'  i=6
        {
            if (str[i] >= 97 && str[i] <= 122) 
                str[i] = str[i] - 32;
        }
        printf("\nold word=%s", argv[1]);
        printf("\nNew word=%s", str);
    }
    else
        printf("\nIncorrect argument number!");
}