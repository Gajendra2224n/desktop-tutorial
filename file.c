#include <stdio.h>

int main() {
    FILE *fp;
    char ch;

    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("File not found!\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        if (ch >= 'a' && ch <= 'z') {
            ch = ((ch - 'a' + 2) % 26) + 'a';
        } 
        else if (ch >= 'A' && ch <= 'Z') {
            ch = ((ch - 'A' + 2) % 26) + 'A';
        }

        printf("%c", ch);
    }

    fclose(fp);
    return 0;
}
