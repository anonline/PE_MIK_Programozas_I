/*
Készíts egy programot C nyelven, amelyik eltárolja egy lakás gázfogyasztását (lebegőpontos értékek) egy hónap első két hetére (14 napra) vonatkozóan. A program olvassa be az adatokat, majd a minta szerint jelenítse meg a következő válaszokat:

Melyik napon volt a legkisebb, illetve a legnagyobb a fogyasztás (a napok számozását 1-től kezdjük a kiírásnál)?
Mi volt az átlag fogyasztás a két hét alatt?
Végül jelenítse meg a fogyasztásokat csökkenő sorrendbe rendezve!
*/

#include <stdio.h>

int main() {
    double consumption[14];
    for (int i = 0; i < 14; i++) {
        scanf("%lf", &consumption[i]);
    }
    int minIndex = 0, maxIndex = 0;
    double sum = 0.0;
    for (int i = 0; i < 14; i++) {
        if (consumption[i] < consumption[minIndex]) {
            minIndex = i;
        }
        if (consumption[i] > consumption[maxIndex]) {
            maxIndex = i;
        }
        sum += consumption[i];
    }
    double average = sum / 14;
    printf("A legkisebb fogyasztas az %d. napon volt: %.2lf\n", minIndex + 1, consumption[minIndex]);
    printf("A legnagyobb fogyasztas az %d. napon volt: %.2lf\n", maxIndex + 1, consumption[maxIndex]);
    printf("------\n");
    printf("Atlagos fogyasztas a ket het alatt: %.2lf\n", average);
    printf("------\n");
    for (int i = 0; i < 13; i++) {
        for (int j = 0; j < 13 - i; j++) {
            if (consumption[j] < consumption[j + 1]) {
                double temp = consumption[j];
                consumption[j] = consumption[j + 1];
                consumption[j + 1] = temp;
            }
        }
    }
    printf("Az adatok csokkeno sorrendben:\n");
    for (int i = 0; i < 14; i++) {
        printf("%.2lf\n", consumption[i]);
    }
    return 0;
}