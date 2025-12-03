
#include <stdio.h>

int main() {
    char islem;
    double sayi1, sayi2;

    printf("Basit Hesap Makinesi\n");
    printf("Yapmak istediginiz islemi secin (+, -, *, /): ");
    scanf(" %c", &islem);

    printf("Birinci sayiyi girin: ");
    scanf("%lf", &sayi1);
    printf("Ikinci sayiyi girin: ");
    scanf("%lf", &sayi2);

    switch(islem) {
        case '+':
            printf("Sonuc: %.2lf\n", sayi1 + sayi2);
            break;
        case '-':
            printf("Sonuc: %.2lf\n", sayi1 - sayi2);
            break;
        case '*':
            printf("Sonuc: %.2lf\n", sayi1 * sayi2);
            break;
        case '/':
            if(sayi2 != 0)
                printf("Sonuc: %.2lf\n", sayi1 / sayi2);
            else
                printf("Hata: Sifira bolme hatasi!\n");
            break;
        default:
            printf("Gecersiz islem!\n");
    }

    return 0;
}
