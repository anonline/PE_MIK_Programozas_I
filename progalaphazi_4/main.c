/*
Készíts egy programot C nyelven, amely egy ötöslottó sorsolás eredményét értékeli ki. A programban 10 személy adott le 1-1 szelvényt (minden szelvényen 5 darab, 1-90 közötti szám szerepel), ezeket kell beolvasni, és az eredményt kiértékelni. A részfeladatok:

1. Olvasd be a számokat! A bemenet első 10 sora tartalmaz 5-5 számot, amik az egyes szelvényeken szereplő tippek. Ezután következik még egy sor, ami a sorsolás során ténylegesen kihúzott 5 számot tartalmazza. A szelvényeken lévő számokat tárold egy 2 dimenziós tömbben! Minden sorban az 5 szám növekvő sorrendben szerepel, ez opcionálisan kihasználható a feladatoknál.

2. Minden szelvényhez jelenítsd meg, hogy mennyi találatos lett (az 5 számból mennyi egyezik meg a ténylegesen kihúzott értékekkel)!

3. A sorsoláshoz a következő nyereményeket határozták meg:

2 találat: 1 800 Ft
3 találat: 14 600 Ft
4 találat: 1 212 400 Ft
5 találat: 109 567 000 Ft
Mennyi a 10 szelvény összes nyereménye?

4. Melyik volt a legtöbbet tippelt szám (vagyis ami a legtöbb szelvényen szerepelt)? Ha több szám is ugyanannyiszor szerepel, akkor csak a legkisebbet kell kiírni.

For example:

Input	Result
1 2 3 4 5
45 56 87 89 90
32 54 65 76 87
32 42 52 62 72
2 5 65 76 89
1 4 12 14 90
23 25 32 76 78
65 66 67 68 69
22 32 76 87 88
54 65 68 76 87

32 54 65 76 87
1. szelveny: 0 talalat
2. szelveny: 1 talalat
3. szelveny: 5 talalat
4. szelveny: 1 talalat
5. szelveny: 2 talalat
6. szelveny: 0 talalat
7. szelveny: 2 talalat
8. szelveny: 1 talalat
9. szelveny: 3 talalat
10. szelveny: 4 talalat

A teljes nyert osszeg: 110797600
A leggyakrabban tippelt szam: 76
*/

#include <stdio.h>

int main(){
    int szelvenyek[10][5];
    for(int i = 0; i < 10; i++){
        for(int j = 0; j < 5; j++){
            scanf("%d", &szelvenyek[i][j]);
        }
    }

    int nyertesSzamok[5];
    for(int i = 0; i < 5; i++){
        scanf("%d", &nyertesSzamok[i]);
    }

    int nyeremeny = 0;
    int elofordulas[91] = {0}; 
    for(int i = 0; i < 10; i++){
        int kihuzottCount = 0;
        for(int j = 0; j < 5; j++){
            for(int k = 0; k < 5; k++){
                if(szelvenyek[i][j] == nyertesSzamok[k]){
                    kihuzottCount++;
                    break;
                }
            }
            elofordulas[szelvenyek[i][j]]++;
        }

        printf("%d. szelveny: %d talalat\n", i + 1, kihuzottCount);

        switch(kihuzottCount){
            case 2:
                nyeremeny += 1800;
                break;
            case 3:
                nyeremeny += 14600;
                break;
            case 4:
                nyeremeny += 1212400;
                break;
            case 5:
                nyeremeny += 109567000;
                break;
        }
    }
    printf("\nA teljes nyert osszeg: %d\n", nyeremeny);

    int leggyakoribb = 0;
    int leggyakoribbSzam = 1;
    for(int i = 1; i <= 90; i++){
        if(elofordulas[i] > leggyakoribb){
            leggyakoribb = elofordulas[i];
            leggyakoribbSzam = i;
        }
    }
    printf("A leggyakrabban tippelt szam: %d\n", leggyakoribbSzam);
    return 0;
}