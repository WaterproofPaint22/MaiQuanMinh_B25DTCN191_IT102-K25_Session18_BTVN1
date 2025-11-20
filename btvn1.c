#include <stdio.h>
int main() {
    int number = 10;
    int *ptr = &number;

    printf("Cach 1(su dung toan tu &):\n");
    printf("Gia tri cua number: %d\n", number);
    printf("Dia chi cua number: %p\n", &number);

    printf("\nCach 2(su dung con tro):\n");
    printf("Gia tri thong qua con tro: %d\n", *ptr);
    printf("Dia chi thong qua con tro: %p", ptr);

    return 0;
}
