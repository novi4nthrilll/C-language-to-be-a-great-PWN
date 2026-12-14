#include <stdio.h>

int main(){
   int umur;
    float tinggi;
    char huruf;
    char nama[50];

    printf("Masukkan umur: ");
    scanf("%d", &umur);

    printf("Masukkan tinggi (meter): ");
    scanf("%f", &tinggi);

    printf("Masukkan satu huruf: ");
    scanf(" %c", &huruf); 

    printf("Masukkan nama (1 kata): ");
    scanf("%49s", nama); 

    printf("Hasil: %s, %d th, %.2f m, huruf %c\n", nama, umur, tinggi, huruf);

}