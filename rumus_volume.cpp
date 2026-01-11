// volume.cpp
#include <iostream>
#include "rumus_volume.h"
using namespace std;

//procedure parameter masukan

void VolKubus(float sisi)
{
    float volume;
    volume = sisi * sisi * sisi;
    cout << ">> Volume Kubus = " << volume << endl;
}

void VolBalok(float p, float l, float t)
{
    float volume;
    volume = p * l * t;
    cout << ">> Volume Balok = " << volume << endl;
}

//procedure parameter masukan dan keluaran

void HitungVolTabung(float *r, float *tinggi, float *volume)
{
    *volume = 3.14 * (*r) * (*r) * (*tinggi);
}

void HitungVolBola(float *r, float *volume)
{
    *volume = (4.0 / 3.0) * 3.14 * (*r) * (*r) * (*r);
}