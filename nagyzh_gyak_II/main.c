/*
Programozás I. – Nagy ZH
Projekt neve: CompanyManager

A megoldásban csak függvényeket kell készíteni,
a kód egyéb részeit az ellenőrző kezeli.
Minden függvény nevét a feladat pontosan definiálja.
A Moodle-en futó kimenetben lesznek extra sorok, "[MEMCHECK]" kezdettel.
Ezeket az ellenőrző automatikusan teszi oda a memóriakezelés ellenőrzése végett
(merthogy azt is vizsgálja, és pontlevonás jár a helytelen kezelésért),
neked nincs vele dolgod. Az ellenőrző figyel a lefoglalt memóriaterület
méretére is! A lebegőpontos számok megjelenítése 2 tizedesjegy
pontossággal történjen.

Adott egy Company struktúra, amely egy cég adatait tárolja. Adattagok:

telephely, változó név : location, típus : szöveg(max 30 karakter)
dolgozók száma, változó név : employees, típus : előjel nélküli egész
szakmai értékelés, változó név : rating, típus : dupla pontosságú lebegőpontos
épületek száma, változó név : buildings, típus : előjel nélküli egész

1. (10 pont) ALAP RÉSZ(enélkül a többi sem megy) :

Készíts egy allocateCompanies függvényt, amely megkap egy egész számot,
lefoglal egy dinamikus tömböt ennyi darab cég tárolására,
és visszatér a memóriaterület címével.
Készíts egy freeCompanies függvényt, amely megkapja egy dinamikusan lefoglalt cég
tömb címét, és felszabadítja azt.
Készíts egy readCompany függvényt, amely paraméterben megkap
egy darab cég objektumot, mutatóként, és beolvassa az adatait.
Bekéréskor a változók sorrendje ugyanaz legyen,
mint a felső felsorolásnál.
Készíts egy printCompanies függvényt, amely paraméterben megkap egy cég tömböt
a mérettel együtt, és kiírja minden elem adatait.
Kiíráskor a változók sorrendje ugyanaz legyen,
mint a felső felsorolásnál; egy cég adatai egy sorba kerüljenek,
szóközzel elválasztva.

2. (10 pont) Készíts egy countSmallCompanies függvényt,
amely megkap egy cég tömböt és annak méretét.
A függvény térjen vissza a tömb azon elemeinek a számával,
amelyeknek a(z) dolgozók száma (employees) adattagja kisebb, mint 714.

3. (10 pont) Készíts egy loadCompaniesFromFile függvényt,
amely paraméterben megkap egy fájlnevet.
A fájl tartalmazza 4 darab cég adatait, ugyanolyan szerkezetben,
mint az alapfeladat bemenetén. A függvény olvassa be az értékeket,
jelenítse meg mindet ugyanolyan formátumban,
ahogy az alapfeladat is kéri, majd jelenítse meg azon elemek darabszámát,
amelyeknek a(z) dolgozók száma (employees) adattagja kisebb,
mint 714 (ugyanaz, mint a 2. feladat, csak az új tömbre).

4. (10 pont) Készíts egy saveEmployeesToFile függvényt, amely megkap egy cég tömböt,
annak méretét, valamint egy fájlnevet.
A függvény írja ki a tömb minden elemének dolgozók száma (employees) adatát a fájlba,
mindet külön sorba.

5. (10 pont) Hozz létre egy új struktúrát CompanyPair néven,
amely két Company típusú mutatót tárol (first és second). Legyen egy selectCompanies függvény,
amely megkap egy cég tömböt, két egész számot, amik a tömb indexei,
valamint egy CompanyPair típusú változót, utóbbit cím szerinti átadással.
A függvény állítsa be a CompanyPair típusú paraméter által tárolt mutatókat
a tömbnek arra a két elemére, amik a paraméterben kapott két indexen találhatóak.
Legyen egy swapBuildings függvény, amely megkap egy CompanyPair típusú paramétert
cím szerinti átadással, és megcseréli a kettő tárolt cég épületek száma (buildings) adatait.

6. (10 pont) Készíts egy mergeCompanies függvényt,
amely négy paramétert kap meg : egy cég tömböt,
annak méretét, valamint egy másik cég tömböt,
és annak a méretét. A függvény foglaljon egy akkora tömböt,
amekkorában a két tömb egymásután éppen elfér.
Másolja is be a két tömböt az újba, először az elsőt,
majd utána a másodikat. A függvény térjen vissza az új tömbbel,
de a régi tömböket ne szabadítsa fel.

Bemeneti fájl – companies_input.txt tartalma:
Gyor 711 8.99 1
Pecs 711 4.77 4
Nemesvamos 639 8.03 2
Szombathely 977 5.26 2

Input:
12
Budapest 20 3.00 1
Pecs 1213 4.42 1
Nemesvamos 1057 5.47 3
Szombathely 582 5.42 2
Gyor 112 8.95 4
Debrecen 555 6.56 3
Budapest 790 5.28 3
Veszprem 459 4.48 4
Budapest 1010 5.99 4
Nemesvamos 1481 6.97 5
Nemesvamos 254 6.84 4
Pecs 1253 8.41 5
companies_input.txt
companies_employees.txt
4 11
5
Szombathely 747 4.29 6
Gyor 1295 4.41 6
Nemesvamos 1439 3.92 5
Nemesvamos 448 8.15 4
Szeged 1444 5.38 2

Kimeneti fájl – companies_employees.txt elvárt tartalma:
20
1213
1057
582
112
555
790
459
1010
1481
254
1253

Result (minden részfeladat bekapcsolva, [MEMCHECK] sorok nélkül):

--START OF PART1--
Budapest 20 3.00 1
Pecs 1213 4.42 1
Nemesvamos 1057 5.47 3
Szombathely 582 5.42 2
Gyor 112 8.95 4
Debrecen 555 6.56 3
Budapest 790 5.28 3
Veszprem 459 4.48 4
Budapest 1010 5.99 4
Nemesvamos 1481 6.97 5
Nemesvamos 254 6.84 4
Pecs 1253 8.41 5

--END OF PART1--

--START OF PART2--
6

--END OF PART2--

--START OF PART3--
Gyor 711 8.99 1
Pecs 711 4.77 4
Nemesvamos 639 8.03 2
Szombathely 977 5.26 2
3

--END OF PART3--

--START OF PART4--
File contents:
20
1213
1057
582
112
555
790
459
1010
1481
254
1253

--END OF PART4--

--START OF PART5--
After modification:
Budapest 20 3.00 1
Pecs 1213 4.42 1
Nemesvamos 1057 5.47 3
Szombathely 582 5.42 2
Gyor 112 8.95 5
Debrecen 555 6.56 3
Budapest 790 5.28 3
Veszprem 459 4.48 4
Budapest 1010 5.99 4
Nemesvamos 1481 6.97 5
Nemesvamos 254 6.84 4
Pecs 1253 8.41 4

--END OF PART5--

--START OF PART6--
Budapest 20 3.00 1
Pecs 1213 4.42 1
Nemesvamos 1057 5.47 3
Szombathely 582 5.42 2
Gyor 112 8.95 4
Debrecen 555 6.56 3
Budapest 790 5.28 3
Veszprem 459 4.48 4
Budapest 1010 5.99 4
Nemesvamos 1481 6.97 5
Nemesvamos 254 6.84 4
Pecs 1253 8.41 5
Szombathely 747 4.29 6
Gyor 1295 4.41 6
Nemesvamos 1439 3.92 5
Nemesvamos 448 8.15 4
Szeged 1444 5.38 2

--END OF PART6--

--START OF PART1--

--END OF PART1--

Alapkód:
*/
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#define PART2
#define PART3
#define PART4
#define PART5
#define PART6

struct Company
{
    char location[31];
    unsigned int employees;
    double rating;
    unsigned int buildings;
};

// 1. feladat ->
// Készíts egy allocateCompanies függvényt, amely megkap egy egész számot, 
// lefoglal egy dinamikus tömböt ennyi darab cég tárolására, 
// és visszatér a memóriaterület címével.
// Készíts egy freeCompanies függvényt, amely megkapja egy dinamikusan lefoglalt cég
// tömb címét, és felszabadítja azt.
// Készíts egy readCompany függvényt, amely paraméterben megkap 
// egy darab cég objektumot, mutatóként, és beolvassa az adatait.
// Bekéréskor a változók sorrendje ugyanaz legyen, 
// mint a felső felsorolásnál.
// Készíts egy printCompanies függvényt, amely paraméterben megkap egy cég tömböt
// a mérettel együtt, és kiírja minden elem adatait.
// Kiíráskor a változók sorrendje ugyanaz legyen, 
// mint a felső felsorolásnál; egy cég adatai egy sorba kerüljenek, 
// szóközzel elválasztva.
// <- 1. feladat 
struct Company* allocateCompanies(int count)
{
    return (struct Company*)malloc(count * sizeof(struct Company));
}
void freeCompanies(struct Company* companies)
{
    free(companies);
}
void readCompany(struct Company* company)
{
    scanf("%30s %u %lf %u", 
        company->location, 
        &company->employees, 
        &company->rating, 
        &company->buildings);
}
void printCompanies(struct Company* companies, int count)
{
    for (int i = 0; i < count; i++)
    {
        printf("%s %u %.2lf %u\n", 
            companies[i].location, 
            companies[i].employees, 
            companies[i].rating, 
            companies[i].buildings);
    }
}
// 2. feladat ->
// Készíts egy countSmallCompanies függvényt, 
// amely megkap egy cég tömböt és annak méretét.
// A függvény térjen vissza a tömb azon elemeinek a számával, 
// amelyeknek a(z) dolgozók száma (employees) adattagja kisebb, mint 714.
// <- 2. feladat 
int countSmallCompanies(struct Company* companies, int count)
{
    int smallCount = 0;
    for (int i = 0; i < count; i++)
    {
        if (companies[i].employees < 714)
        {
            smallCount++;
        }
    }
    return smallCount;
}
// 3. feladat ->
// Készíts egy loadCompaniesFromFile függvényt, 
// amely paraméterben megkap egy fájlnevet.
// A fájl tartalmazza 4 darab cég adatait, ugyanolyan szerkezetben, 
// mint az alapfeladat bemenetén. A függvény olvassa be az értékeket, 
// jelenítse meg mindet ugyanolyan formátumban, 
// ahogy az alapfeladat is kéri, majd jelenítse meg azon elemek darabszámát,
// amelyeknek a(z) dolgozók száma (employees) adattagja kisebb, 
// mint 714 (ugyanaz, mint a 2. feladat, csak az új tömbre).
// <- 3. feladat 
void loadCompaniesFromFile(const char* filename)
{
    FILE* file = fopen(filename, "r");
    if (!file)
    {
        printf("Failed to open file");
        return;
    }

    struct Company companies[4];
    for (int i = 0; i < 4; i++)
    {
        fscanf(file, "%30s %u %lf %u", 
            companies[i].location, 
            &companies[i].employees, 
            &companies[i].rating, 
            &companies[i].buildings);
    }

    printCompanies(companies, 4);

    int smallCount = countSmallCompanies(companies, 4);
    printf("%d\n", smallCount);

    fclose(file);
}
// 4. feladat ->
// Készíts egy saveEmployeesToFile függvényt, amely megkap egy cég tömböt, 
// annak méretét, valamint egy fájlnevet.
// A függvény írja ki a tömb minden elemének dolgozók száma (employees) adatát a fájlba,
// mindet külön sorba.
// <- 4. feladat 
void saveEmployeesToFile(struct Company* companies, int count, const char* filename)
{
    FILE* file = fopen(filename, "w");
    if (!file)
    {
        printf("Failed to open file");
        return;
    }

    for (int i = 0; i < count; i++)
    {
        fprintf(file, "%u\n", companies[i].employees);
    }
    fclose(file);
}
// 5. feladat ->
// Hozz létre egy új struktúrát CompanyPair néven, 
// amely két Company típusú mutatót tárol (first és second). Legyen egy selectCompanies függvény, 
// amely megkap egy cég tömböt, két egész számot, amik a tömb indexei, 
// valamint egy CompanyPair típusú változót, utóbbit cím szerinti átadással.
// A függvény állítsa be a CompanyPair típusú paramáter által tárolt mutatókat 
// a tömbnek arra a két elemére, amik a paraméterben kapott két indexen találhatóak.
// Legyen egy swapBuildings függvény, amely megkap egy CompanyPair típusú paramétert 
// cím szerinti átadással, és megcseréli a kettő tárolt cég épületek száma (buildings) adatait.
// <- 5. feladat
struct CompanyPair
{
    struct Company* first;
    struct Company* second;
};
void selectCompanies(struct Company* companies, int index1, int index2, struct CompanyPair* pair)
{
    pair->first = &companies[index1];
    pair->second = &companies[index2];
}
void swapBuildings(struct CompanyPair* pair)
{
    unsigned int temp = pair->first->buildings;
    pair->first->buildings = pair->second->buildings;
    pair->second->buildings = temp;
}
// 6. feladat ->
// Készíts egy mergeCompanies függvényt, 
// amely négy paramétert kap meg: egy cég tömböt, 
// annak méretét, valamint egy másik cég tömböt, 
// és annak a méretét. A függvény foglaljon egy akkora tömböt, 
// amekkorában a két tömb egymásután éppen elfér.
// Másolja is be a két tömböt az újba, először az elsőt, 
// majd utána a másodikat.A függvény térjen vissza az új tömbbel, 
// de a régi tömböket ne szabadítsa fel.
// <- 6. feladat 
struct Company* mergeCompanies(struct Company* firstArray, int firstCount, struct Company* secondArray, int secondCount)
{
    struct Company* merged = allocateCompanies(firstCount + secondCount);
    for (int i = 0; i < firstCount; i++)
    {
        merged[i] = firstArray[i];
    }
    for (int i = 0; i < secondCount; i++)
    {
        merged[firstCount + i] = secondArray[i];
    }
    return merged;
}

int main()
{
    printf("\n--START OF PART1--\n");
    unsigned int count;
    scanf("%u", &count);
    struct Company* companies;
    companies = allocateCompanies(count);
    {
        unsigned int i;
        for (i = 0; i < count; i++)
            readCompany(&companies[i]);
    }
    printCompanies(companies, count);

    printf("\n--END OF PART1--\n");

#ifdef PART2
    printf("\n--START OF PART2--\n");
    unsigned int result = countSmallCompanies(companies, count);
    printf("%u\n", result);
    printf("\n--END OF PART2--\n");
#endif

    char inputFilename[50];
    scanf("%49s", inputFilename);
#ifdef PART3
    printf("\n--START OF PART3--\n");
    loadCompaniesFromFile(inputFilename);
    printf("\n--END OF PART3--\n");
#endif

    char outputFilename[50];
    scanf("%49s", outputFilename);
#ifdef PART4
    printf("\n--START OF PART4--\n");
    saveEmployeesToFile(companies, count, outputFilename);
    printf("File contents:\n");
    FILE* fp = fopen(outputFilename, "r");
    char buffer[255];
    if (fp)
    {
        while (fgets(buffer, 255, fp)) {
            printf("%s", buffer);
        }
        fclose(fp);
    }
    printf("\n--END OF PART4--\n");
#endif

    int index1, index2;
    scanf("%d %d", &index1, &index2);
#ifdef PART5
    printf("\n--START OF PART5--\n");
    // Lemásoljuk, hogy ne az eredetit babráljuk
    struct Company* copy = allocateCompanies(count);
    unsigned int i;
    for (i = 0; i < count; i++)
        copy[i] = companies[i];
    struct CompanyPair pair;
    selectCompanies(copy, index1, index2, &pair);
    swapBuildings(&pair);
    printf("After modification:\n");
    printCompanies(copy, count);
    freeCompanies(copy);
    printf("\n--END OF PART5--\n");
#endif

    unsigned int secondCount;
    scanf("%u", &secondCount);
#ifdef PART6
    printf("\n--START OF PART6--\n");
    {
        // Lemásoljuk, hogy ne az eredetit babráljuk
        struct Company* firstArray = allocateCompanies(count);
        unsigned int i;
        for (i = 0; i < count; i++)
            firstArray[i] = companies[i];
        struct Company* secondArray = allocateCompanies(secondCount);
        for (i = 0; i < secondCount; i++)
            readCompany(&secondArray[i]);
        struct Company* merged = mergeCompanies(firstArray, count, secondArray, secondCount);
        printCompanies(merged, count + secondCount);
        freeCompanies(firstArray);
        freeCompanies(secondArray);
        freeCompanies(merged);
    }
    printf("\n--END OF PART6--\n");
#endif

    printf("\n--START OF PART1--\n");
    freeCompanies(companies);
    printf("\n--END OF PART1--\n");

    return 0;
}