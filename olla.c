#include <stdio.h>
#include <string.h>

void win(void) {
    printf("Lu menang! Flag: CTF{contoh_flag}\n");
}

void vuln(void) {
    char buf[32];
    printf("Masukkan nama: ");
    scanf("%s", buf);        
    printf("Halo, %s\n", buf);
}

int main(void) {
    vuln();
    return 0;
}