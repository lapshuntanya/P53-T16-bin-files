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


int main() {

    task1();


    return 0;
}