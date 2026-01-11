#include <iostream>
#include "rumus_luas.h"

using namespace std;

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