#include <stdio.h>

int main() {
    float salariu, impozit = 0;
   // calculul impozitului pe venit anual
    printf("Introdu salariul anual (MDL): ");
    scanf("%f", &salariu);

    if (salariu <= 200000) {
        impozit = 0;
    }
    else if (salariu <= 350000) {
        // 10% pentru intervalul 200,001 - 350,000
        impozit = salariu * 0.10;
    }
    else {
        // 15% pentru ce depășește 350,000
        impozit = salariu * 0.15;
    }

    printf("Pentru un salariu de %.2f MDL, impozitul este: %.2f MDL\n", salariu, impozit);
    printf("Salariu net: %.2f MDL\n", salariu - impozit);

    return 0;
}