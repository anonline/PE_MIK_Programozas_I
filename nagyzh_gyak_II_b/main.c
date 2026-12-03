/*
Programozás I. – Nagy ZH
Projekt neve: RPGCharacterManager

A megoldásban csak a megadott függvényeket és az 5. feladatban kért struktúrát kell elkészíteni,
a kód egyéb részeit az ellenőrző kezeli.
Minden függvény nevét a feladat pontosan definiálja.
A Moodle-en futó kimenetben lesznek extra sorok, "[MEMCHECK]" kezdettel.
Ezeket az ellenőrző automatikusan teszi oda a memóriakezelés ellenőrzése végett.
A helytelen memóriakezelésért pontlevonás jár.
Az ellenőrző figyel a lefoglalt memóriaterület méretére is!
A lebegőpontos számok megjelenítése 2 tizedesjegy pontossággal történjen.

Adott egy Character struktúra, amely egy számítógépes szerepjáték
karakterének adatait tárolja. Adattagok:

karakter neve: name, szöveg (max. 30 karakter, szóköz nélkül)
tapasztalati szint: level, előjel nélküli egész
életerő: health, előjel nélküli egész
kritikus találat esélye százalékban: criticalChance, dupla pontosságú lebegőpontos

1. (10 pont) ALAPRÉSZ (enélkül a többi sem megy)
Készíts egy allocateCharacters függvényt, amely megkap egy egész számot,
lefoglal egy dinamikus tömböt ennyi darab karakter tárolására,
és visszatér a memóriaterület címével.
Készíts egy freeCharacters függvényt, amely megkap egy dinamikusan
lefoglalt karaktertömb címét, és felszabadítja azt.
Készíts egy readCharacter függvényt, amely paraméterben megkap
egy Character típusú változót mutatóként, és beolvassa annak adatait.
Bekéréskor az adatok sorrendje ugyanaz legyen, mint a felsorolásnál.
Készíts egy printCharacters függvényt, amely megkap egy karaktertömböt
és annak méretét, majd kiírja minden elem adatait.
Kiíráskor az adatok sorrendje ugyanaz legyen, mint a felsorolásnál;
egy karakter adatai egy sorba kerüljenek, szóközzel elválasztva.


2. (10 pont)
Készíts egy countLowLevelCharacters függvényt, amely megkap
egy karaktertömböt és annak méretét.
A függvény térjen vissza azon elemek számával,
amelyeknek a level adattagja kisebb, mint 30.


3. (10 pont)
Készíts egy loadCharactersFromFile függvényt, amely megkap egy fájlnevet.
A fájl 4 darab karakter adatait tartalmazza az alapfeladat formátumában.
A függvény olvassa be az adatokat, jelenítse meg mindet,
majd külön sorban jelenítse meg a 30-nál kisebb szintű karakterek számát.
Használd fel a printCharacters és countLowLevelCharacters függvényeket!


4. (10 pont)
Készíts egy saveHealthToFile függvényt, amely megkap egy karaktertömböt,
annak méretét, valamint egy fájlnevet.
A függvény írja ki a tömb minden elemének health adattagját a fájlba,
külön sorokba, a tömbben szereplő sorrendben.


5. (10 pont)
Hozz létre egy CharacterPair struktúrát, amely két Character típusú
mutatót tárol, first és second néven.
Készíts egy selectCharacters függvényt, amely megkap egy karaktertömböt,
két egész számot (a tömb indexeit) és egy CharacterPair változót,
utóbbit cím szerinti átadással.
Állítsd be a két mutatót a megfelelő indexű tömbelemek címére.
Készíts egy swapHealth függvényt, amely megkap egy CharacterPair
paramétert cím szerinti átadással, és megcseréli a két jelölt karakter
health adattagját. Az indexek érvényesek és nullától kezdődnek.


6. (10 pont)
Készíts egy mergeCharacters függvényt, amely négy paramétert kap:
egy karaktertömböt és annak méretét, valamint egy másik karaktertömböt
és annak méretét. Foglaljon le egy akkora dinamikus tömböt,
amelyben a két tömb elemei egymás után éppen elférnek.
Másolja be először az első, majd a második tömb elemeit,
az eredeti sorrendet megtartva.
A függvény térjen vissza az új tömb címével,
de a régi tömböket ne szabadítsa fel.


Bemeneti fájl – characters_input.txt tartalma:

Guldan 28 1200 15.20
Ragnaros 45 2800 32.50
Maiev 22 900 18.40
Kaelthas 29 1500 25.60

Input:

10
Arthas 25 1500 12.50
Illidan 40 2200 25.80
Jaina 18 850 32.40
Thrall 35 1800 15.60
Sylvanas 30 1200 42.50
Uther 22 1600 10.20
Rexxar 28 1900 18.70
Malfurion 45 2500 30.50
Tyrande 32 1100 38.20
Anduin 15 750 8.50
characters_input.txt
characters_health.txt
1 5
3
Garrosh 38 2100 24.50
Velen 50 2800 45.20
Valeera 27 950 35.80

Kimeneti fájl – characters_health.txt elvárt tartalma:

1500
2200
850
1800
1200
1600
1900
2500
1100
750

Result:


--START OF PART1--
Arthas 25 1500 12.50
Illidan 40 2200 25.80
Jaina 18 850 32.40
Thrall 35 1800 15.60
Sylvanas 30 1200 42.50
Uther 22 1600 10.20
Rexxar 28 1900 18.70
Malfurion 45 2500 30.50
Tyrande 32 1100 38.20
Anduin 15 750 8.50

--END OF PART1--

--START OF PART2--
5

--END OF PART2--

--START OF PART3--
Guldan 28 1200 15.20
Ragnaros 45 2800 32.50
Maiev 22 900 18.40
Kaelthas 29 1500 25.60
3

--END OF PART3--

--START OF PART4--
Fajl tartalma:
1500
2200
850
1800
1200
1600
1900
2500
1100
750

--END OF PART4--

--START OF PART5--
Modositas utan:
Arthas 25 1500 12.50
Illidan 40 1600 25.80
Jaina 18 850 32.40
Thrall 35 1800 15.60
Sylvanas 30 1200 42.50
Uther 22 2200 10.20
Rexxar 28 1900 18.70
Malfurion 45 2500 30.50
Tyrande 32 1100 38.20
Anduin 15 750 8.50

--END OF PART5--

--START OF PART6--
Arthas 25 1500 12.50
Illidan 40 2200 25.80
Jaina 18 850 32.40
Thrall 35 1800 15.60
Sylvanas 30 1200 42.50
Uther 22 1600 10.20
Rexxar 28 1900 18.70
Malfurion 45 2500 30.50
Tyrande 32 1100 38.20
Anduin 15 750 8.50
Garrosh 38 2100 24.50
Velen 50 2800 45.20
Valeera 27 950 35.80

--END OF PART6--

--START OF PART1--

--END OF PART1--

HALLGATÓI ALAPKÓD
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

// #define PART2
// #define PART3
// #define PART4
// #define PART5
// #define PART6

struct Character
{
    char name[31];
    unsigned int level;
    unsigned int health;
    double criticalChance;
};

// 1. feladat ->
// Készíts egy allocateCharacters függvényt, amely megkap egy egész számot,
// lefoglal egy dinamikus tömböt ennyi darab karakter tárolására,
// és visszatér a memóriaterület címével.
// Készíts egy freeCharacters függvényt, amely megkap egy dinamikusan
// lefoglalt karaktertömb címét, és felszabadítja azt.
// Készíts egy readCharacter függvényt, amely paraméterben megkap
// egy Character típusú változót mutatóként, és beolvassa annak adatait.
// Bekéréskor az adatok sorrendje ugyanaz legyen, mint a felsorolásnál.
// Készíts egy printCharacters függvényt, amely megkap egy karaktertömböt
// és annak méretét, majd kiírja minden elem adatait.
// Kiíráskor az adatok sorrendje ugyanaz legyen, mint a felsorolásnál;
// egy karakter adatai egy sorba kerüljenek, szóközzel elválasztva.
struct Character* allocateCharacters(unsigned int count){
    return (struct Character*)malloc(count * sizeof(struct Character));
}
void freeCharacters(struct Character* arrayToFree){
    free(arrayToFree);
}
void readCharacter(struct Character* c){
    scanf("%30s %u %u %lf",
        c->name,
        &c->level,
        &c->health,
        &c->criticalChance
    );
}
void printCharacters(struct Character* arr, unsigned int c){
    for (int i = 0; i < c; i++)
    {
        printf("%s %u %u %.2lf\n",
            arr[i].name,
            arr[i].level,
            arr[i].health,
            arr[i].criticalChance
        );
    }
    
}
// <- 1. feladat

// 2. feladat ->
// Készíts egy countLowLevelCharacters függvényt, amely megkap
// egy karaktertömböt és annak méretét.
// A függvény térjen vissza azon elemek számával,
// amelyeknek a level adattagja kisebb, mint 30.
unsigned int countLowLevelCharacters(struct Character* arr, unsigned int count){
    int result = 0;
    for (int i = 0; i < count; i++)
    {   
        if(arr[i].level < 30){
            result++;
        }
    }
    return result;
}
// <- 2. feladat

// 3. feladat ->
// Készíts egy loadCharactersFromFile függvényt, amely megkap egy fájlnevet.
// A fájl 4 darab karakter adatait tartalmazza az alapfeladat formátumában.
// A függvény olvassa be az adatokat, jelenítse meg mindet,
// majd külön sorban jelenítse meg a 30-nál kisebb szintű karakterek számát.
// Használd fel a printCharacters és countLowLevelCharacters függvényeket!
void loadCharactersFromFile(char* filename){
    FILE* file = fopen(filename, "r");

    if(!file){
        printf("3. feladat file hiba");
        return;
    }

    struct Character arr[4];
    for (int i = 0; i < 4; i++)
    {
        fscanf(file, "%30s %u %u %lf",
            arr[i].name,
            &arr[i].level,
            &arr[i].health,
            &arr[i].criticalChance
        );
    }
    
    printCharacters(arr,4);
    unsigned int smaller = countLowLevelCharacters(arr, 4);
    printf("%u\n", smaller);
    fclose(file);
}
// <- 3. feladat

// 4. feladat ->
// Készíts egy saveHealthToFile függvényt, amely megkap egy karaktertömböt,
// annak méretét, valamint egy fájlnevet.
// A függvény írja ki a tömb minden elemének health adattagját a fájlba,
// külön sorokba, a tömbben szereplő sorrendben.
void saveHealthToFile(struct Character* chars, unsigned int count, char* filename){
    FILE* file = fopen(filename, "w");

    if(!file){
        printf("4. feladat file hiba");
        return;
    }

    for (int i = 0; i < count; i++)
    {
        fprintf(file, "%u\n",
            chars[i].health
        );
    }
    fclose(file);
}
// <- 4. feladat

// 5. feladat ->
// Hozz létre egy CharacterPair struktúrát, amely két Character típusú
// mutatót tárol, first és second néven.
// Készíts egy selectCharacters függvényt, amely megkap egy karaktertömböt,
// két egész számot (a tömb indexeit) és egy CharacterPair változót,
// utóbbit cím szerinti átadással.
// Állítsd be a két mutatót a megfelelő indexű tömbelemek címére.
// Készíts egy swapHealth függvényt, amely megkap egy CharacterPair
// paramétert cím szerinti átadással, és megcseréli a két jelölt karakter
// health adattagját. Az indexek érvényesek és nullától kezdődnek.
struct CharacterPair {
    struct Character* first;
    struct Character* second;    
};
void selectCharacters(struct Character* chars, int i, int i2, struct CharacterPair* pair){
    pair->first = &chars[i];
    pair->second = &chars[i2];
}
void swapHealth(struct CharacterPair* pair){
    unsigned int temp = pair->first->health;
    pair->first->health = pair->second->health;
    pair->second->health = temp;
}
// <- 5. feladat

// 6. feladat ->
// Készíts egy mergeCharacters függvényt, amely négy paramétert kap:
// egy karaktertömböt és annak méretét, valamint egy másik karaktertömböt
// és annak méretét. Foglaljon le egy akkora dinamikus tömböt,
// amelyben a két tömb elemei egymás után éppen elférnek.
// Másolja be először az első, majd a második tömb elemeit,
// az eredeti sorrendet megtartva.
// A függvény térjen vissza az új tömb címével,
// de a régi tömböket ne szabadítsa fel.
struct Character* mergeCharacters(struct Character* charArr1, int charArr1Count, struct Character* charArr2, int charArr2Count){
    struct Character* newArr = allocateCharacters(charArr1Count+charArr2Count);

    for (int i = 0; i < charArr1Count; i++)
    {
        newArr[i] = charArr1[i];
    }

    for (int i = 0; i < charArr2Count; i++)
    {
        newArr[charArr1Count+i] = charArr2[i];
    }
    
    return newArr;
}
// <- 6. feladat

int main()
{
    printf("\n--START OF PART1--\n");
    unsigned int count;
    scanf("%u", &count);
    struct Character* characters;
    characters = allocateCharacters(count);
    {
        unsigned int i;
        for (i = 0; i < count; i++)
            readCharacter(&characters[i]);
    }
    printCharacters(characters, count);

    printf("\n--END OF PART1--\n");

#ifdef PART2
    printf("\n--START OF PART2--\n");
    unsigned int result = countLowLevelCharacters(characters, count);
    printf("%u\n", result);
    printf("\n--END OF PART2--\n");
#endif

    char inputFilename[50];
    scanf("%49s", inputFilename);
#ifdef PART3
    printf("\n--START OF PART3--\n");
    loadCharactersFromFile(inputFilename);
    printf("\n--END OF PART3--\n");
#endif

    char outputFilename[50];
    scanf("%49s", outputFilename);
#ifdef PART4
    printf("\n--START OF PART4--\n");
    saveHealthToFile(characters, count, outputFilename);
    printf("Fajl tartalma:\n");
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
    struct Character* copy = allocateCharacters(count);
    unsigned int i;
    for (i = 0; i < count; i++)
        copy[i] = characters[i];
    struct CharacterPair pair;
    selectCharacters(copy, index1, index2, &pair);
    swapHealth(&pair);
    printf("Modositas utan:\n");
    printCharacters(copy, count);
    freeCharacters(copy);
    printf("\n--END OF PART5--\n");
#endif

    unsigned int secondCount;
    scanf("%u", &secondCount);
#ifdef PART6
    printf("\n--START OF PART6--\n");
    {
        // Lemásoljuk, hogy ne az eredetit babráljuk
        struct Character* firstArray = allocateCharacters(count);
        unsigned int i;
        for (i = 0; i < count; i++)
            firstArray[i] = characters[i];
        struct Character* secondArray = allocateCharacters(secondCount);
        for (i = 0; i < secondCount; i++)
            readCharacter(&secondArray[i]);
        struct Character* merged = mergeCharacters(firstArray, count, secondArray, secondCount);
        printCharacters(merged, count + secondCount);
        freeCharacters(firstArray);
        freeCharacters(secondArray);
        freeCharacters(merged);
    }
    printf("\n--END OF PART6--\n");
#endif

    printf("\n--START OF PART1--\n");
    freeCharacters(characters);
    printf("\n--END OF PART1--\n");

    return 0;
}