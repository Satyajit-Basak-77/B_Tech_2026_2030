#include<stdio.h>
#include<windows.h>
#define s scanf
#define p printf
void main()
{
    FILE *fp;
    int count=0;
    char fileName[15], charGet, charPrint;
    p("Enter File Name: ");
    s("%s", &fileName);
    fp = fopen(fileName, "a");
    if(fp==NULL)
        p("ERROR 404 NOT FOUND!");
    else
    {
        p("Enter Content: ");
        while(1){
        s("%c", &charGet);
        if(charGet!='q'){
            fputc(charGet, fp);
        }
        else
            break;
        }
    }
    fclose(fp);

    fp = fopen(fileName, "r");
    charPrint = fgetc(fp);
    p("%c", charPrint);
    while(charPrint != EOF) {
        charPrint = fgetc(fp);
        p("%c", charPrint);
        if(charPrint!= ' ') count++;
        if(charPrint == (' '))
        //sleep(1);
        Sleep(50);
    }
    p("%d", count);
}