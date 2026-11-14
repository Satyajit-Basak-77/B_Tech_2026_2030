#include<stdio.h>
void main()
{
    FILE *fp;
    char fn[50],ch;
    printf("Enter: ");
    scanf("%s", fn);
    fp = fopen(fn, "a");
    if (fp==NULL){
        printf("NOT FOUND");
    } else {
        printf("Enter Content: ");
        while(1) {
            scanf("%c", &ch);
            if (ch!='#') {
                fputc(ch, fp);
            } else {
                break;
            }
        }
    }
    fclose(fp);
    fp = fopen(fn, "r");
    ch=fgetc(fp);
    printf("%c", ch);
    while(ch!=EOF){
        ch= fgetc(fp);
        printf("%c", ch);
        //sleep(1);
        
    }
}