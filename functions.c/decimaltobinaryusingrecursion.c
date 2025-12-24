#include<stdio.h>


void decimalToBinary(int num) {
    if (num == 0)
        return;
    decimalToBinary(num / 2);
    printf("%d", num % 2);
}

int main() {
    int num;
    printf("Enter a decimal number: ");
    scanf("%d", &num);

    if (num == 0)
        printf("Binary: 0\n");
    else {
        printf("Binary: ");
        decimalToBinary(num);
        printf("\n");
    }

    return 0;
}
