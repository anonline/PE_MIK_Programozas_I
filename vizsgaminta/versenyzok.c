/*
Az alábbi kód kiegészítésével valósítson meg egy programot, amely egy bajnokságon résztvevő versenyzők adatait kéri be, és elemzi.

Legfeljebb 30 versenyző adatait kell kezelni. Az adatok a versenyző neve mellett tárolják az életkorát, az eddig szerzett pontok mennyiségét, valamint a lejátszott meccsek számát, az alábbi példák szerint. A nevekben nem lesz szóköz.


2-es szinthez kérje be az összes adatot az alábbi minták szerint! A program először kérje be a versenyzők számát, majd egyesével minden versenyző adatait. Ezután a program jelenítse meg a versenyzők átlag pontszámát! (Az eredmény kettő tizedesjeggyel jelenjen meg: %.2lf.)

3-as szinthez a program határozza meg azt a versenyzőt, aki eddig a legtöbb meccset játszotta, valamint azt is, hogy mennyi olyan versenyző van, aki nála fiatalabb (őt nyilván nem beleszámolva).

4-es szinthez a program bekér még egy egész számot (egy pontszámot), amit a függvény paraméterben megkap. A program jelenítse meg a legidősebb olyan versenyzőt, aki az adott pontnál kevesebbet ért el. Ha nincs ilyen versenyző, azt is kezelni kell.

Fontos:

A kimenetet program ellenőrzi, így karakterre pontosnak kell lennie (szóköz, sortörés, minden számít).
A megoldást lehetőleg külön fejlesztőkörnyezetben írja meg, az alapul adott kód kibővítésével, és csak akkor ellenőriztesse a Moodle-lel, ha már működik.
A Moodle a legvégén a legutolsó tesztelt kódot értékeli ki, így ha kész van egy adott szintig, akkor célszerű az ellenőrzéssel kiértékeltetni, és aztán kezdeni a következő szintet.
A megadott kódban csak a megjelölt függvényeket módosítsa, a többin ne változtasson! A mintakódot csak bővítse, ne töröljön belőle!
A kódnak általánosan kell működnie minden a leírásnak megfelelő bemenetre, nem csak a példában szerelőre! Az értékelés során több teszt is futhat, mint amit a példában látnak, ezért ha a program nem minden bemenetre működik, akkor kevesebb pontot is kaphat, mint a példa alapján tűnik. Ezért javasoljuk, hogy beküldés előtt többféle bemenetre is teszteljék!

*/

#include <stdio.h>

#define MAX_NEV_HOSSZ 20

typedef struct
{
    char nev[MAX_NEV_HOSSZ + 1];
    int eletkor, pontok, meccsek;
} Versenyzo;

#define VERSENYZO_MAX_SZAM 30

typedef struct
{
    Versenyzo tomb[VERSENYZO_MAX_SZAM];
    unsigned int versenyzokSzama;
} VersenyzoTomb;

Versenyzo bekerVersenyzo()
{
    Versenyzo versenyzo;
    scanf("%20s %d %d %d", versenyzo.nev, &versenyzo.eletkor,
          &versenyzo.pontok, &versenyzo.meccsek);

    return versenyzo;
}

void kiirVersenyzo(Versenyzo versenyzo)
{
    printf("..%s (%d éves): %d pont, %d meccs\n", versenyzo.nev, versenyzo.eletkor, versenyzo.pontok, versenyzo.meccsek);
}

VersenyzoTomb bekerTomb()
{
    VersenyzoTomb versenyzok;
    scanf("%u", &versenyzok.versenyzokSzama);
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++)
    {
        versenyzok.tomb[i] = bekerVersenyzo();
    }

    return versenyzok;
}

void kiirTomb(VersenyzoTomb versenyzok)
{
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++)
    {
        printf("%d. versenyző:\n", i + 1);
        kiirVersenyzo(versenyzok.tomb[i]);
    }
}

void atlagpont(VersenyzoTomb versenyzok)
{
    int osszpont = 0;
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++)
    {
        osszpont += versenyzok.tomb[i].pontok;
    }

    double atlag = versenyzok.versenyzokSzama == 0
                       ? 0.0
                       : (double)osszpont / versenyzok.versenyzokSzama;
    printf("A versenyzők átlag pontszáma: %.2lf\n", atlag);
}

void legtobbMeccs(VersenyzoTomb versenyzok)
{
    printf("##3-as szint:##\n");
    if (versenyzok.versenyzokSzama == 0)
    {
        printf("Nincs versenyző.\n");
        return;
    }

    unsigned int legtobbMeccsIndex = 0;
    for (unsigned int i = 1; i < versenyzok.versenyzokSzama; i++)
    {
        if (versenyzok.tomb[i].meccsek >
            versenyzok.tomb[legtobbMeccsIndex].meccsek)
        {
            legtobbMeccsIndex = i;
        }
    }

    Versenyzo legtobbMeccsetJatszo = versenyzok.tomb[legtobbMeccsIndex];
    kiirVersenyzo(legtobbMeccsetJatszo);

    unsigned int fiatalabbakSzama = 0;
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++)
    {
        if (i != legtobbMeccsIndex &&
            versenyzok.tomb[i].eletkor < legtobbMeccsetJatszo.eletkor)
        {
            fiatalabbakSzama++;
        }
    }

    printf("Nála fiatalabb versenyzők száma: %u\n", fiatalabbakSzama);
}

void legidosebbAdottPontAlatt(VersenyzoTomb versenyzok, int pontszam)
{
    int legidosebbIndex = -1;
    for (unsigned int i = 0; i < versenyzok.versenyzokSzama; i++)
    {
        if (versenyzok.tomb[i].pontok < pontszam &&
            (legidosebbIndex == -1 ||
             versenyzok.tomb[i].eletkor >
                 versenyzok.tomb[legidosebbIndex].eletkor))
        {
            legidosebbIndex = (int)i;
        }
    }

    if (legidosebbIndex == -1)
    {
        printf("Nincs ilyen versenyző.\n");
        return;
    }

    kiirVersenyzo(versenyzok.tomb[legidosebbIndex]);
}

void Feladat4(VersenyzoTomb versenyzok)
{
    printf("##4-es szint:##\n");
    //	printf("Kérek egy pontszámot: ");
    int pont;
    scanf("%d", &pont);
    legidosebbAdottPontAlatt(versenyzok, pont);
    //	printf("Kérek egy másik pontszámot: ");
    scanf("%d", &pont);
    legidosebbAdottPontAlatt(versenyzok, pont);
}

int main(void)
{
    setbuf(stdout, NULL);
    int jegy;
    scanf("%d", &jegy);
    VersenyzoTomb versenyzok;
    printf("Teszt az alábbi jegyért: %d\n", jegy);
    if (jegy >= 2)
        versenyzok = bekerTomb();
    if (jegy >= 2)
        kiirTomb(versenyzok);
    if (jegy >= 2)
        atlagpont(versenyzok);
    if (jegy >= 3)
        legtobbMeccs(versenyzok);
    if (jegy >= 4)
        Feladat4(versenyzok);
    return 0;
}