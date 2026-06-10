#include <iostream>
#include <cstdio>
using namespace std;

void task1() {
    FILE* fp = nullptr;

    //fopen_s(&fp, "task1.bin", "wb"); //VS
    fp = fopen("task1.bin", "wb"); //CLion, Online

    if (fp == nullptr) {
        cout << "Error: not opened!\n";
        return;
    }

    for (int i = 1; i <= 30; ++i) {
        fwrite(&i, sizeof(int), 1, fp);
    }
    fclose(fp);
    cout << "Saved!\n";
}

void task4() {
//     4.Дано файл «4.bin», елементами якого є цілі числа. Надрукувати:
//      а) перший елемент;
//      б) третій елемент;
//      в) п-й елемент;


    FILE* fp = nullptr;

    //fopen_s(&fp, "4.bin", "rb"); //VS
    fp = fopen("4.bin", "rb"); //CLion, Online

    if (fp == nullptr) {
        cout << "Error: not opened!\n";
        return;
    }

    while (!feof(fp)) {//Поки курсор не досяг кінця файлу
        int a = 0;
        fread(&a, sizeof(int), 1, fp);
        cout << a << " ";
    }

    fseek(fp, 0, SEEK_SET); //Переміщаємо курсор на початок файлу
    //а) перший елемент;
    int first = 0;
    fread(&first, sizeof(int), 1, fp); //first = 23

    //б) третій елемент;
    int third = 0;
    //fseek(fp, sizeof(int), SEEK_CUR);//Пропускаємо 4 байти відносно поточного положення курсора
    fseek(fp, sizeof(int)*2, SEEK_SET);//Пропускаємо 8 байт відносно початку файлу
    fread(&third, sizeof(int), 1, fp);//third = 7

    //в) п-й елемент;
    int n = 0;
    cout << "input number: ";
    cin >> n;
    int nth = 0;
    fseek(fp, sizeof(int)*(n - 1), SEEK_SET); //Ставимо курсор перед необхідним байтом
    fread(&nth, sizeof(int), 1, fp);//n = 5, nth = 9

    fclose(fp);

    cout << "First: " << first << endl;
    cout << "Third: " << third << endl;
    cout << n << "-th: " << nth << endl;
}

int main() {

    task4();


    return 0;
}