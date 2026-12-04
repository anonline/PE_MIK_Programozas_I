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
A tesztre kapott pontszám adja meg a vizsgajegyet.

For example:

Input	Result
4
6
John 34 120 54
Alice 46 143 46
Mary 29 89 39
Bob 56 98 68
Sam 35 65 40
Rose 49 138 28
55
96
Teszt az alábbi jegyért: 4
1. versenyző:
..John (34 éves): 120 pont, 54 meccs
2. versenyző:
..Alice (46 éves): 143 pont, 46 meccs
3. versenyző:
..Mary (29 éves): 89 pont, 39 meccs
4. versenyző:
..Bob (56 éves): 98 pont, 68 meccs
5. versenyző:
..Sam (35 éves): 65 pont, 40 meccs
6. versenyző:
..Rose (49 éves): 138 pont, 28 meccs
A versenyzők átlagpontszáma: 108.83
##3-as szint:##
A legtöbb meccset játszott versenyző Bob, nála fiatalabb 5 fő
##4-es szint:##
Nincs olyan versenyző, aki 55 pontnál kevesebbet ért el
A legidősebb versenyző 96 pont alatt: Sam
*/

#include <stdio.h>

#define MAX_NEV_HOSSZ 20

typedef struct{
	char nev[MAX_NEV_HOSSZ+1];
	int eletkor, pontok, meccsek;
}Versenyzo;

#define VERSENYZO_MAX_SZAM 30

typedef struct{
	Versenyzo tomb[VERSENYZO_MAX_SZAM];
	unsigned int versenyzokSzama;
}VersenyzoTomb;

Versenyzo bekerVersenyzo(){
	Versenyzo versenyzo;
	// Ezt meg kell írnia a 2-eshez!
	scanf("%s %d %d %d", versenyzo.nev, &versenyzo.eletkor, &versenyzo.pontok, &versenyzo.meccsek);

	return versenyzo;
}

void kiirVersenyzo(Versenyzo versenyzo){
	printf("..%s (%d éves): %d pont, %d meccs\n", versenyzo.nev, versenyzo.eletkor, versenyzo.pontok, versenyzo.meccsek);
}

VersenyzoTomb bekerTomb(){
	VersenyzoTomb versenyzok;
	// Ezt meg kell írnia a 2-eshez!
	scanf("%u", &versenyzok.versenyzokSzama);
	for(unsigned int i=0;i < versenyzok.versenyzokSzama;i++)
	{
		versenyzok.tomb[i]=bekerVersenyzo();
	}
	return versenyzok;
}

void kiirTomb(VersenyzoTomb versenyzok){
	for(unsigned int i=0;i < versenyzok.versenyzokSzama;i++)
	{
        	printf("%d. versenyző:\n", i+1);
	        kiirVersenyzo(versenyzok.tomb[i]);
	}
}

void atlagpont(VersenyzoTomb versenyzok){
	// Ezt meg kell írnia a 2-eshez!
	double atlag=0;
    for(unsigned int i=0;i < versenyzok.versenyzokSzama;i++)
    {
        atlag+=versenyzok.tomb[i].pontok;
    }
    atlag/=versenyzok.versenyzokSzama;
    printf("A versenyzők átlagpontszáma: %.2lf\n", atlag);
}

void legtobbMeccs(VersenyzoTomb versenyzok){
	// Ezt meg kell írnia a 3-ashoz!
	printf("##3-as szint:##\n");
	int legtobbMeccsIndex=0;
    for(unsigned int i=1;i < versenyzok.versenyzokSzama;i++)
    {
        if(versenyzok.tomb[i].meccsek>versenyzok.tomb[legtobbMeccsIndex].meccsek)
        {
            legtobbMeccsIndex=i;
        }
    }
    int fiatalabbakSzama=0;
    for(unsigned int i=0;i < versenyzok.versenyzokSzama;i++)
    {
        if(i!=legtobbMeccsIndex && versenyzok.tomb[i].eletkor<versenyzok.tomb[legtobbMeccsIndex].eletkor)
        {
            fiatalabbakSzama++;
        }
    }
    printf("A legtöbb meccset játszott versenyző %s, nála fiatalabb %d fő\n", versenyzok.tomb[legtobbMeccsIndex].nev, fiatalabbakSzama);
}

void legidosebbAdottPontAlatt(VersenyzoTomb versenyzok, int pontszam){
	// Ezt meg kell írnia a 4-eshez!
	int legidosebbIndex = 0;
    int talalt = 0;
    for(unsigned int i=0;i < versenyzok.versenyzokSzama;i++)
    {
        if(versenyzok.tomb[i].pontok < pontszam)
        {
            if(!talalt || versenyzok.tomb[i].eletkor > versenyzok.tomb[legidosebbIndex].eletkor)
            {
                legidosebbIndex = i;
                talalt = 1;
            }
        }
    }
    if(talalt)
    {
        printf("A legidősebb versenyző %d pont alatt: %s\n", pontszam, versenyzok.tomb[legidosebbIndex].nev);
    }
    else
    {
        printf("Nincs olyan versenyző, aki %d pontnál kevesebbet ért el\n", pontszam);
    }
}

void Feladat4(VersenyzoTomb versenyzok){
	printf("##4-es szint:##\n");
//	printf("Kérek egy pontszámot: ");
	int pont;
	scanf("%d", &pont);
	legidosebbAdottPontAlatt(versenyzok, pont);
//	printf("Kérek egy másik pontszámot: ");
	scanf("%d", &pont);
	legidosebbAdottPontAlatt(versenyzok, pont);
}

int main(void) {
	setbuf(stdout,NULL);
	int jegy;
	scanf("%d",&jegy);
	VersenyzoTomb versenyzok;
	printf("Teszt az alábbi jegyért: %d\n", jegy);
	if (jegy>=2) versenyzok=bekerTomb();
	if (jegy>=2) kiirTomb(versenyzok);
	if (jegy>=2) atlagpont(versenyzok);
	if (jegy>=3) legtobbMeccs(versenyzok);
	if (jegy>=4) Feladat4(versenyzok);
	return 0;
}
