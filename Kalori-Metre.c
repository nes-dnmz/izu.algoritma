#include <stdio.h>
#include <stdlib.h>

int main(void) {
int menu, yas, secim;
double boy, kilo, bmr, kalori;
double carpma;
char cinsiyet;


printf("✧ ✦KALORI-MATİK✦ ✧\n");
printf("1 - Kalorini Hesaplamak İstermisin?\n");
printf("2 - İstemem\n");
printf("Secim senin: ");
scanf("%d", &menu);

if (menu == 2) {
    printf("Gorusuruz...\n");
    return 0;
} else if (menu != 1) {
    printf("Gecersiz secim lütfen 1 veya 2 giriniz!\n");
    return 1;
}

printf("\nCinsiyetinizi girin (e/k): ");
scanf(" %c", &cinsiyet);

printf("Yasinizi girin: ");
scanf("%d", &yas);
if (yas < 1 || yas > 99) {
    printf("Gecersiz yas!\n");
    return 1;
}

printf("Boyunuzu girin (cm): ");
scanf("%lf", &boy);
if (boy < 1 || boy > 239) {
    printf("Lutfen gercek boyunuzu girin\n");
    return 1;
}

printf("Kilonuzu girin (kg): ");
scanf("%lf", &kilo);
if (kilo < 1 || kilo > 199) {
    printf("Hatali kilo girisi\n");
    return 1;
}

printf("\nAktivite seviyenizi seçin:\n");
printf("1 - Uyuşuk\n");
printf("2 - Normal\n");
printf("3 - Sporcu\n");
printf("=)?: ");
scanf("%d", &secim);

if (cinsiyet == 'e') {
    bmr = 88.362 + (13.397 * kilo) + (4.799 * boy) - (5.677 * yas);
} else if (cinsiyet == 'k') {
    bmr = 447.593 + (9.247 * kilo) + (3.098 * boy) - (4.330 * yas);
} else {
    printf("Yalnızca iki cinsiyet secilebilir\n");
    return 1;
}

switch (secim) {
    case 1:
        carpma = 1.2;
        break;
    case 2:
        carpma = 1.375;
        break;
    case 3:
        carpma = 1.725;
        break;
    default:
        printf("Gecersiz aktivite seviyesi\n");
        return 1;
}

kalori = bmr * carpma;

printf("\n✎ SONUC...\n");
printf("Metabolizma hizin: %.2lf\n", bmr);
printf("Gunluk alman gereken tahmini kalori miktari: %.2lf\n", kalori);

return 0;
}
