#include <stdio.h>

#define MAX_NEV_HOSSZ 20
#define MAX_KLUB_NEV_HOSSZ 30
#define VERSENYZO_MAX_SZAM 30
#define KLUB_MAX_SZAM 15

typedef struct {
    char nev[MAX_KLUB_NEV_HOSSZ + 1];
    int alapitasEve;
} Klub;

typedef struct {
    Klub tomb[KLUB_MAX_SZAM];
    unsigned int klubokSzama;
} KlubTomb;

typedef struct {
    char nev[MAX_NEV_HOSSZ + 1];
    int eletkor, pontok, meccsek;
    int klubIndex;
} Versenyzo;

typedef struct {
    Versenyzo tomb[VERSENYZO_MAX_SZAM];
    unsigned int versenyzokSzama;
} VersenyzoTomb;

Klub bekerKlub() {
    Klub klub;
    scanf("%30s %d", klub.nev, &klub.alapitasEve);
    return klub;
}

KlubTomb bekerKlubok() {
    KlubTomb klubok;
    scanf("%u", &klubok.klubokSzama);
    if (klubok.klubokSzama > KLUB_MAX_SZAM) {
        klubok.klubokSzama = KLUB_MAX_SZAM;
    }
    for (unsigned int i = 0; i < klubok.klubokSzama; i++) {
        klubok.tomb[i] = bekerKlub();
    }
    return klubok;
}

Versenyzo bekerVersenyzo(int klubotBeolvas) {
    Versenyzo versenyzo;
    if (klubotBeolvas) {
        scanf("%20s %d %d %d %d",
              versenyzo.nev,
              &versenyzo.eletkor,
              &versenyzo.pontok,
              &versenyzo.meccsek,
              &versenyzo.klubIndex);
    } else {
        scanf("%20s %d %d %d",
              versenyzo.nev,
              &versenyzo.eletkor,
              &versenyzo.pontok,
              &versenyzo.meccsek);
        versenyzo.klubIndex = -1;
    }
    return versenyzo;
}

void kiirVersenyzo(Versenyzo versenyzo) {
    printf("..%s (%d éves): %d pont, %d meccs\n",
           versenyzo.nev, versenyzo.eletkor, versenyzo.pontok, versenyzo.meccsek);
}

VersenyzoTomb bekerTomb(int klubotBeolvas) {
    VersenyzoTomb versenyzok;
    scanf("%u", &versenyzok.versenyzokSzama);
    if (versenyzok.versenyzokSzama > VERSENYZO_MAX_SZAM) {
        versenyzok.versenyzokSzama = VERSENYZO_MAX_SZAM;
    }
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++) {
        versenyzok.tomb[i] = bekerVersenyzo(klubotBeolvas);
    }
    return versenyzok;
}

void kiirTomb(VersenyzoTomb versenyzok) {
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++) {
        printf("%d. versenyző:\n", i + 1);
        kiirVersenyzo(versenyzok.tomb[i]);
    }
}

void atlagpont(VersenyzoTomb versenyzok) {
    if (versenyzok.versenyzokSzama == 0) {
        printf("Átlagpont: 0.00\n");
        return;
    }
    int osszeg = 0;
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++) {
        osszeg += versenyzok.tomb[i].pontok;
    }
    printf("Átlagpont: %.2f\n", (double)osszeg / versenyzok.versenyzokSzama);
}

void legtobbMeccs(VersenyzoTomb versenyzok) {
    printf("##3-as szint:##\n");
    if (versenyzok.versenyzokSzama == 0) {
        printf("Nincsenek versenyzők.\n");
        return;
    }
    unsigned int maxIdx = 0;
    for (unsigned int i = 1; i < versenyzok.versenyzokSzama; i++) {
        if (versenyzok.tomb[i].meccsek > versenyzok.tomb[maxIdx].meccsek) {
            maxIdx = i;
        }
    }
    printf("Legtöbb meccset játszotta:\n");
    kiirVersenyzo(versenyzok.tomb[maxIdx]);
}

void legidosebbAdottPontAlatt(VersenyzoTomb versenyzok, int pontszam) {
    int maxIdx = -1;
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++) {
        if (versenyzok.tomb[i].pontok < pontszam) {
            if (maxIdx == -1 || versenyzok.tomb[i].eletkor > versenyzok.tomb[maxIdx].eletkor) {
                maxIdx = (int)i;
            }
        }
    }
    if (maxIdx == -1) {
        printf("Nincs %d pont alatti versenyző.\n", pontszam);
    } else {
        printf("Legidősebb %d pont alatti versenyző:\n", pontszam);
        kiirVersenyzo(versenyzok.tomb[maxIdx]);
    }
}

void Feladat4(VersenyzoTomb versenyzok) {
    printf("##4-es szint:##\n");
    int pont;
    scanf("%d", &pont);
    legidosebbAdottPontAlatt(versenyzok, pont);
    scanf("%d", &pont);
    legidosebbAdottPontAlatt(versenyzok, pont);
}

void legtobbMeccsesKlub(VersenyzoTomb versenyzok, KlubTomb klubok) {
    printf("##5-ös szint:##\n");
    if (klubok.klubokSzama == 0) {
        printf("Nincsenek klubok rögzítve.\n");
        return;
    }

    int klubMeccsek[KLUB_MAX_SZAM] = {0};

    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++) {
        int kIdx = versenyzok.tomb[i].klubIndex;
        if (kIdx >= 0 && (unsigned int)kIdx < klubok.klubokSzama) {
            klubMeccsek[kIdx] += versenyzok.tomb[i].meccsek;
        }
    }

    unsigned int maxIdx = 0;
    for (unsigned int i = 1; i < klubok.klubokSzama; i++) {
        if (klubMeccsek[i] > klubMeccsek[maxIdx]) {
            maxIdx = i;
        }
    }

    printf("A legtöbb meccsen részt vevő klub: %s (alapítva: %d) - összesen %d meccs\n",
           klubok.tomb[maxIdx].nev,
           klubok.tomb[maxIdx].alapitasEve,
           klubMeccsek[maxIdx]);
}

int main(void) {
    setbuf(stdout, NULL);
    int jegy;
    scanf("%d", &jegy);

    KlubTomb klubok = { .klubokSzama = 0 };
    VersenyzoTomb versenyzok;

    printf("Teszt az alábbi jegyért: %d\n", jegy);

    if (jegy >= 5) klubok = bekerKlubok();
    if (jegy >= 2) versenyzok = bekerTomb(jegy >= 5);
    if (jegy >= 2) kiirTomb(versenyzok);
    if (jegy >= 2) atlagpont(versenyzok);
    if (jegy >= 3) legtobbMeccs(versenyzok);
    if (jegy >= 4) Feladat4(versenyzok);
    if (jegy >= 5) legtobbMeccsesKlub(versenyzok, klubok);

    return 0;
}