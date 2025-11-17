#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];
    char *ptrInput, *ptrReverse;
    int length;

    printf("Nhap vao mot chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    length = strlen(inputString);

    ptrInput = inputString + length - 1;   
    ptrReverse = reverseString;            

    while(ptrInput >= inputString) {
        *ptrReverse = *ptrInput;
        ptrReverse++;
        ptrInput--;
    }
    *ptrReverse = '\0';

    printf("\nChuoi ban dau: %s", inputString);
    printf("\nChuoi dao nguoc: %s\n", reverseString);

    return 0;
}

