#include <iostream>
#include "rumus.h" 
using namespace std;

void TampilkanMenu() {
    cout << "===================================" << endl;
    cout << "   PROGRAM MENGHITUNG LUAS BIDANG  " << endl;
    cout << "===================================" << endl;
    cout << "--- Parameter Input ---" << endl;
    cout << "1. Persegi" << endl;
    cout << "2. Persegi Panjang" << endl;
    cout << "3. Segitiga" << endl;
    cout << "4. Jajar Genjang" << endl;
    cout << "--- Parameter Input dan Output ---" << endl;
    cout << "5. Lingkaran" << endl;
    cout << "6. Belah Ketupat" << endl;
    cout << "7. Layang-layang" << endl;
    cout << "8. Trapesium" << endl;
    cout << "===================================" << endl;
}

void HitungPersegi(float s) {
    float luas = s * s;
    cout << ">> Luas Persegi: " << luas << endl;
}

void HitungPersegiPanjang(float p, float l) {
    float luas = p * l;
    cout << ">> Luas Persegi Panjang: " << luas << endl;
}

void HitungSegitiga(float a, float t) {
    float luas = 0.5 * a * t;
    cout << ">> Luas Segitiga: " << luas << endl;
}

void HitungJajarGenjang(float a, float t) {
    float luas = a * t;
    cout << ">> Luas Jajar Genjang: " << luas << endl;
}

void HitungLingkaran(float r, float *hasil) {
    const float phi = 3.14;
    *hasil = phi * r * r;
}

void HitungBelahKetupat(float d1, float d2, float *hasil) {
    *hasil = 0.5 * d1 * d2;
}

void HitungLayangLayang(float d1, float d2, float *hasil) {
    *hasil = 0.5 * d1 * d2;
}

void HitungTrapesium(float a, float b, float t, float *hasil) {
    *hasil = 0.5 * (a + b) * t;
}