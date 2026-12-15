#include <stdio.h>

int main(void) {
    int umur;
    float tinggi;
    char huruf;
    char nama[50];

    printf("Masukkan umur: ");
    if (scanf("%d", &umur) != 1) {
        printf("Input salah!\n");
        return 1;
    }

    printf("Masukkan tinggi (meter): ");
    if (scanf("%f", &tinggi) != 1) {
        printf("Input salah!\n");
        return 1;
    }

    printf("Masukkan satu huruf: ");
    scanf(" %c", &huruf);

    printf("Masukkan nama (1 kata): ");
    scanf("%49s", nama);

    printf("Hasil: %s, %d th, %.2f m, huruf %c\n", nama, umur, tinggi, huruf);
    return 0;
}