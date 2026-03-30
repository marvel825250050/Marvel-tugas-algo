#include <stdio.h>

int main() {
    int a, b, hasil;
    
    printf("Masukkan angka pertama: ");
    scanf("%d", &a);
    
    printf("Masukkan angka kedua: ");
    scanf("%d", &b);
    
    hasil = a + b;
    
    printf("Hasil = %d", hasil);
    
    return 0;
}