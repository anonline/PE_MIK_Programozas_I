// Programozás 1 – Gyakorlati anyag 06
// Verzió: 1.0

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


// * =========================== I. Kulcsszavak használata =========================== *

// A #define kulcsszóval makrót hozhatunk létre.
// A makrónak tetszőleges nevet adhatunk, és értéket rendelhetünk hozzá.
//
// Például létrehozhatunk egy length nevű makrót,
// amelynek értéke 6:

#define length 6

// A length ezután a programban a 6-os értéket jelenti.
// Például:
//
// int array[length];
//
// Ez ugyanazt jelenti, mint:
//
// int array[6];


// A #define nem a program futása közben hajtódik végre,
// hanem még fordítás előtt történik meg a csere.

int main() {

    // Kiindulási állapot

    // Létrehozunk egy length hosszúságú tömböt
    // int array[length];
    // printf("Adja meg a tomb ertekeit:\n");

    // Feltöltjük a tömböt értékekkel
    // for (int i = 0; i < length; i++)
    //     scanf("%d", &array[i]);

    // Egy hat elemű tömb előre meghatározott értékekkel
    int array[length] = { 2, 3, 4, 1, 5, 6 };


    // * ========================== II. A csere programozás tétel ========================== *

    // FELADAT
    // Olvasson be két számot a billentyűzetről és tárolja el két változóba.
    // Cserélje meg a két változó értékét.

    int numberA, numberB;
    scanf("%d %d", &numberA, &numberB);

    // Ahhoz, hogy A változó értéke ne tűnjön el,
    // elmentjük egy másik változóba.
    int numberC = numberA;

    // Az A változó felveszi B értékét.
    numberA = numberB;

    // A B változónak az eredeti A értéket kell átadni,
    // amit elmentettünk korábban a C változóba.
    numberB = numberC;


    // * ======================== III. Összegzés programozás tétel ======================== *

    // FELADAT
    // Számoljuk össze egy tömb elemeit.

    int sum = 0;

    // Menjünk végig a tömb elemein.
    for (int i = 0; i < length; i++)

        // Az aktuális indexű elem értékét adjuk hozzá a sum változóhoz.
        sum += array[i];

    // Írassuk ki a sum változó értékét.
    printf("A tomb elemeinek osszege: %d\n", sum);


    // * ======================= IV. A megszámlálás programozás tétel ====================== *

    // FELADAT
    // Hozzon létre egy hatelemű tömböt.
    // Töltse fel a tömböt billentyűzetről beolvasott értékekkel.
    // Olvasson be egy számot, majd számolja meg,
    // hogy az adott szám hányszor szerepel a tömbben.
    // Írja ki az eredményt.

    // ELV
    // Kell egy új változó, ami az eredményt tárolja.
    // Végig kell menni a tömbön, minden elemre.
    // Ha az adott elem teljesíti a feltételt, akkor a számlálót növeljük.

    // Bekérjük a keresett számot.
    int number;
    printf("Adja meg a keresett szamot: ");
    scanf("%d", &number);

    // Létrehozunk egy változót a számláláshoz.
    int counter = 0;

    // Végigmegyünk a tömb elemein és megnézzük,
    // az adott elem egyenlő-e a számmal.
    // Ha igen, akkor növeljük a counter változó értékét.
    for (int i = 0; i < length; i++)
        if (array[i] == number)
            counter++;

    // Kiíratjuk a találatok számát.
    printf("%d db talalat.\n", counter);


    // * ============================== V. Eldöntés ============================== *

    // FELADAT
    // Döntsük el, van-e a tömbben 100-nál nagyobb érték.

    // Egy változó a tömb bejárásához.
    int i = 0;

    // Addig fusson a while ciklus, amíg tart a tömb
    // és az aktuális szám kisebb vagy egyenlő, mint 100.
    while (i < length && array[i] <= 100)

        // Növeljük az index értékét.
        i++;

    // Ha i változó értéke kisebb, mint a tömb mérete,
    // akkor van ilyen érték.
    if (i < length)
        printf("Van 100-nal nagyobb ertek a tombben.\n");
    else
        printf("Nincs 100-nal nagyobb ertek a tombben.\n");


    // * =========================== VI. A keresés =========================== *

    // FELADAT
    // Hozzon létre egy hatelemű tömböt és töltse fel értékekkel.
    // Olvasson be egy számot és tárolja el.
    // Írassa ki, hogy a tömb elemei közt szerepel-e a beolvasott szám.
    // Amennyiben szerepel, írja ki az első előfordulásának helyét (indexét).

    // ELV
    // Ha megtaláltuk, nem kell tovább keresni.
    // Ezért while ciklust használhatunk.
    // A tömb minden elemére:
    // Ha az adott elem a keresett, leállhatunk.
    // A leállást a while feltételében vizsgáljuk.

    int number2;
    printf("Adja meg a keresett szamot: ");
    scanf("%d", &number2);

    int index = 0;

    // A keresés a WHILE ciklussal indul.
    // Hogy ne menjünk ki a tömbből, ezért index < length.
    // De akkor is álljunk le, ha az aktuális elem megfelelő.
    // Emlékezzünk a logikai és-re:
    // Ha az első kifejezés hamis, nem értékeli ki a másodikat.
    while (index < length && array[index] != number2)
        index++;


    // vagy FOR ciklussal

    // Tömb elemei közötti keresés az első előfordulásig.
    for (int i = 0; i < length; i++) {
        if (array[i] == number2) {
            index = i;

            // Kilépünk a ciklusból, ha megtaláltuk az első előfordulást.
            break;
        }
    }

    // Ha megtaláltuk, akkor index értéke a keresett index.
    // Ha nem, akkor végigértünk a tömbön, vagyis index == length.

    if (index < length)
        printf("Megtalaltuk a(z) %d. indexen.\n", index);
    else
        printf("Nincs ilyen szam a tombben.\n");


    // * ========================= VII. Kiválasztás ========================= *

    // FELADAT
    // Keressük meg az első 100-nál nagyobb elemet, és írjuk ki.

    // Egy változó a tömb bejárásához.
    i = 0;

    // Addig fusson a while ciklus, amíg tart a tömb
    // és az aktuális szám kisebb vagy egyenlő, mint 100.
    while (i < length && array[i] <= 100)

        // Növeljük az index értékét.
        i++;

    // Ha i változó értéke kisebb, mint a tömb mérete,
    // akkor van ilyen érték.
    if (i < length)

        // Kiíratjuk a szám indexét és magát a számot.
        printf("Elso 100-nal nagyobb ertek: %d (index: %d)\n", array[i], i);
    else
        printf("Nincs 100-nal nagyobb ertek.\n");


    // * ============================ VIII. Minimumkeresés ============================ *

    // FELADAT
    // Keressük meg a legkisebb érték helyét és értékét.
    // Amennyiben a legkisebb érték többször is szerepel a tömbben,
    // az első előfordulásának a helyét írassa ki.

    // ELV
    // Kezdetben higgyük azt, hogy az első érték (0. index) a legkisebb.
    // Végigjárjuk a tömb elemeit.
    // Ha az adott elem kisebb, mint amiről eddig azt hittük,
    // akkor változik az elképzelésünk, és új jelölt van.

    // Az első tipp a 0-s indexen lévő elem a legkisebb.
    int minIndex = 0;

    // A 0. indexet már nem kell vizsgálni,
    // de a többit igen.
    for (int i = 1; i < length; i++) {

        // Ha az elem kisebb, mint az eddigi tipp.
        if (array[i] < array[minIndex])

            // Akkor ez az új tipp.
            minIndex = i;
    }

    printf("Legkisebb elem helye: %d, erteke: %d\n",
        minIndex, array[minIndex]);


    // * ============================ IX. Maximumkeresés ============================ *

    // FELADAT
    // Keressük meg a legnagyobb érték helyét és értékét.
    // Amennyiben a legnagyobb érték többször is szerepel a tömbben,
    // az első előfordulásának a helyét írassa ki.

    // Az első tipp a 0-s indexen lévő elem a legnagyobb.
    int maxIndex = 0;

    // A 0. indexet már nem kell vizsgálni,
    // de a többit igen.
    for (int i = 1; i < length; i++) {

        // Ha az elem nagyobb, mint az eddigi tipp.
        if (array[i] > array[maxIndex])

            // Akkor ez az új tipp.
            maxIndex = i;
    }

    printf("Legnagyobb elem helye: %d, erteke: %d\n",
        maxIndex, array[maxIndex]);


    // * ======================= X. Feltételes szélsőérték keresés ======================= *

    // FELADAT
    // Keressük meg a legkisebb páros számot a tömbben.
    // Ha nincs páros szám, írjuk ki, hogy nincs.

    // ELV
    // Minimumkereséshez hasonló, de csak a feltételt teljesítő
    // elemeket vizsgáljuk (itt: páros számok).
    // Kezdetben nincs jelölt (-1).
    // Végigmegyünk a tömbön:
    // - ha páros számot találunk és még nincs jelölt,
    //   az lesz a kezdő jelölt,
    // - ha már van jelölt és találunk kisebb párost,
    //   frissítjük a jelöltet.
    // A végén, ha maradt jelölt, az a legkisebb páros szám,
    // ha nincs, akkor nem volt páros szám.

    // Kezdetben nincs jelölt (-1).
    int min_idx = -1;

    // Végigmegyünk a tömb elemein.
    for (int j = 0; j < length; j++) {

        // Ha az elem páros.
        if (array[j] % 2 == 0) {

            // Ha nincs még jelölt, vagy az új elem kisebb.
            if (min_idx == -1 || array[j] < array[min_idx])

                // Új legkisebb páros jelölt.
                min_idx = j;
        }
    }

    // Ha találtunk páros számot.
    if (min_idx != -1)
        printf("Legkisebb paros szam: %d (index: %d)\n",
            array[min_idx], min_idx);

    // Ha a min_idx értéke -1 marad,
    // akkor nincs páros szám a tömbben.
    else
        printf("Nincs paros szam a tombben.");


    // * ========================= XI. Kiválogatás ========================= *

    // FELADAT
    // Válogassuk ki a 100-nál nagyobb értékeket egy új tömbbe.
    // Írjuk ki a talált értékeket a képernyőre.

    // ELV
    // Egy új tömbre lesz szükségünk, amelybe azokat az elemeket gyűjtjük,
    // amelyek teljesítik a feltételt (itt: nagyobb mint 100).
    // Létrehozunk egy számlálót (count), amely mutatja,
    // hány elemet vettünk át.
    // Végigjárjuk a tömböt, és minden feltételnek megfelelő elemet
    // bemásolunk az új tömbbe.

    // Egy tömb a kiválogatott értékeknek.
    int selectedArray[length];

    // Egy változó az áttett elemek számolására.
    int count = 0;

    // Végigmegyünk a tömbön.
    for (int j = 0; j < length; j++)

        // Ha az aktuális elem nagyobb, mint 100.
        if (array[j] > 100) {

            // Hozzáadjuk az új tömbhöz az új elemet.
            selectedArray[count] = array[j];

            // Növeljük a count változó értékét.
            count++;
        }

    // Végigmegyünk a tömbön és kiíratjuk az elemeit.
    printf("Szaznal nagyobb ertekek:");
    for (int j = 0; j < count; j++)
        printf(" %d", selectedArray[j]);

    printf("\n");


    // * ============================= XII. Rendezés ============================= *

    // FELADAT
    // Rendezzük a tömb elemeit növekvő sorrendbe.
    // Használjuk a "kiválasztásos rendezés" (selection sort) módszert.

    // ELV
    // Kezdetben a teljes tömb rendezetlen.
    // Minden lépésben megkeressük a hátralévő (még rendezetlen)
    // rész legkisebb elemét, és kicseréljük a jelenlegi pozícióban álló elemmel.
    // A ciklus végére az elején lévő rész már mindig rendezett lesz,
    // és egyre kisebb rendezetlen rész marad hátra.
    // Ezt ismételjük, amíg az egész tömb növekvő sorrendű lesz.

    // A külső ciklus: végigmegyünk minden pozíción a tömbben,
    // kivéve az utolsót (az már automatikusan jó lesz).
    for (int currentIndex = 0; currentIndex < length - 1; currentIndex++) {

        // Kezdő jelölt: az aktuális pozíció az eddigi legkisebb,
        // tehát az első körben a 0. indexű, második körben az 1. indexű stb.
        int minIndex = currentIndex;

        // Belső ciklus: keresés a tömb hátralévő részében,
        // vagyis az aktuális pozíciótól jobbra
        // a tömb utolsó eleméig keresünk.
        for (int searchIndex = currentIndex + 1;
            searchIndex < length;
            searchIndex++)

            // Ha találunk kisebb elemet.
            if (array[searchIndex] < array[minIndex])

                // Frissítjük a legkisebb indexét.
                minIndex = searchIndex;


        // A | jelek közötti elem az aktuális pozíció.
        // A tőle jobbra lévő elemek között megkeressük a legkisebbet.
        //
        // |[3]| [4][5][6][2][1]
        //       legkisebb: 1
        //
        // A 3-at és az 1-et kicseréljük:
        //
        // |[1]| [4][5][6][2][3]


        // Ha találtunk kisebb elemet, mint a currentIndex helyen lévő,
        // akkor a két elemet kicseréljük.
        if (minIndex != currentIndex) {

            // Csere: a currentIndex helyre kerül a legkisebb elem.
            int tmp = array[currentIndex];
            array[currentIndex] = array[minIndex];
            array[minIndex] = tmp;
        }
    }


    // Kiíratjuk a rendezett tömböt.
    printf("Rendezett tomb:");
    for (int j = 0; j < length; j++)
        printf(" %d", array[j]);

    printf("\n");


    return 0;
}