#include <stdio.h>
#include <windows.h>
#define s scanf
#define p printf
void main()
{
    FILE *filePath, *destFilePath;
    char fileName[50], destFileName[50], charGet, charPrint;
    int count = 0;
    p("Enter File Name you want to copy: ");
    s("%s", fileName);
    p("Enter Destination File Name: ");
    s("%s", destFileName);
    filePath = fopen(fileName, "r");
    destFilePath = fopen(destFileName, "a");
    if (filePath == NULL)
        p("ERROR RAM IS FULL. CLEAR YOUR RAM IMMEDIATELY...");
    else
    {
        charPrint = fgetc(filePath);
        fprintf(destFilePath, "%c", charPrint);
        while (charPrint != EOF)
        {
            charPrint = fgetc(filePath);
            fprintf(destFilePath, "%c", charPrint);
        }
    }
    sleep(2);
    p("Your file is copying underway");
    for(int i=1; i<=7; i++){
        printf(".");
        sleep(1);
    }
    p("\nFile Copying is Completed");
    fclose(filePath);
    fclose(destFilePath);
}