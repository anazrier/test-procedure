#include <iostream>
#include "rumus.h"
#include "volume.h"
using namespace std;

int main()
{
    int kategori, pilihan;
    char ulang;
    float v1, v2, v3, hasilLuas, hasilVolume;

    do
    {
        system("cls");

        // Menu Kategori
        cout << "======================================" << endl;
        cout << "    PROGRAM HITUNG GEOMETRI" << endl;
        cout << "======================================" << endl;
        cout << "1. Bangun Datar (Luas)" << endl;
        cout << "2. Bangun Ruang (Volume)" << endl;
        cout << "======================================" << endl;
        cout << "Pilih kategori (1-2): ";
        cin >> kategori;
        cout << endl;

        if (kategori == 1)
        {
            //Bangun datar
            system("cls");
            TampilkanMenu();

            cout << "Pilih nomor bangun datar (1-8): ";
            cin >> pilihan;
            cout << endl;

            switch (pilihan)
            {
            case 1:
                cout << "Masukkan sisi: ";
                cin >> v1;
                HitungPersegi(v1);
                break;
            case 2:
                cout << "Masukkan panjang: ";
                cin >> v1;
                cout << "Masukkan lebar: ";
                cin >> v2;
                HitungPersegiPanjang(v1, v2);
                break;
            case 3:
                cout << "Masukkan alas: ";
                cin >> v1;
                cout << "Masukkan tinggi: ";
                cin >> v2;
                HitungSegitiga(v1, v2);
                break;
            case 4:
                cout << "Masukkan alas: ";
                cin >> v1;
                cout << "Masukkan tinggi: ";
                cin >> v2;
                HitungJajarGenjang(v1, v2);
                break;
            case 5:
                cout << "Masukkan jari-jari: ";
                cin >> v1;
                HitungLingkaran(v1, &hasilLuas);
                cout << ">> Luas Lingkaran: " << hasilLuas << endl;
                break;
            case 6:
                cout << "Masukkan diagonal 1: ";
                cin >> v1;
                cout << "Masukkan diagonal 2: ";
                cin >> v2;
                HitungBelahKetupat(v1, v2, &hasilLuas);
                cout << ">> Luas Belah Ketupat: " << hasilLuas << endl;
                break;
            case 7:
                cout << "Masukkan diagonal 1: ";
                cin >> v1;
                cout << "Masukkan diagonal 2: ";
                cin >> v2;
                HitungLayangLayang(v1, v2, &hasilLuas);
                cout << ">> Luas Layang-layang: " << hasilLuas << endl;
                break;
            case 8:
                cout << "Masukkan sisi atas: ";
                cin >> v1;
                cout << "Masukkan sisi bawah: ";
                cin >> v2;
                cout << "Masukkan tinggi: ";
                cin >> v3;
                HitungTrapesium(v1, v2, v3, &hasilLuas);
                cout << ">> Luas Trapesium: " << hasilLuas << endl;
                break;
            default:
                cout << "Pilihan tidak valid!" << endl;
            }
        }
        else if (kategori == 2)
        {
            // Bangun Ruang
            system("cls");

            cout << "======================================" << endl;
            cout << "       MENU BANGUN RUANG" << endl;
            cout << "======================================" << endl;
            cout << "1. Kubus " << endl;
            cout << "2. Balok " << endl;
            cout << "3. Tabung " << endl;
            cout << "4. Bola " << endl;
            cout << "======================================" << endl;
            cout << "Pilih nomor bangun ruang (1-4): ";
            cin >> pilihan;
            cout << endl;

            switch (pilihan)
            {
            case 1:
                cout << "Masukkan sisi: ";
                cin >> v1;
                VolKubus(v1);
                break;

            case 2:
                cout << "Masukkan panjang: ";
                cin >> v1;
                cout << "Masukkan lebar: ";
                cin >> v2;
                cout << "Masukkan tinggi: ";
                cin >> v3;
                VolBalok(v1, v2, v3);
                break;

            case 3:
                cout << "Masukkan jari-jari: ";
                cin >> v1;
                cout << "Masukkan tinggi: ";
                cin >> v2;
                HitungVolTabung(&v1, &v2, &hasilVolume);
                cout << ">> Volume Tabung: " << hasilVolume << endl;
                break;

            case 4:
                cout << "Masukkan jari-jari: ";
                cin >> v1;
                HitungVolBola(&v1, &hasilVolume);
                cout << ">> Volume Bola: " << hasilVolume << endl;
                break;

            default:
                cout << "Pilihan tidak valid!" << endl;
            }
        }
        else
        {
            cout << "Kategori tidak valid!" << endl;
        }

        cout << "\nApakah ingin menghitung lagi? (y/n): ";
        cin >> ulang;

    } while (ulang == 'y' || ulang == 'Y');

    cout << "\nTerima kasih telah menggunakan program ini!" << endl;
    return 0;
}