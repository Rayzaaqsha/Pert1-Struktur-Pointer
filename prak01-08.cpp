#include <iostream>
#include <string>
using namespace std;

struct DataKaryawan_RA {
    string nama_RA;
    int jam_RA;
    long int upah_RA;
};

DataKaryawan_RA data;

int main() {
    int lembur;
    long int total_upah;
    long int upah_lembur_perjam;

    cout << "============================" << endl;
    cout << "         DATA KARYAWAN      " << endl;
    cout << "============================" << endl;
    cout << "Nama          : "; cin >> data.nama_RA;
    cout << "Jam Kerja     : "; cin >> data.jam_RA;
    cout << "Upah Per Jam  : "; cin >> data.upah_RA;
    cout << "Jam Lembur    : "; cin >> lembur;

    if (data.jam_RA >= 40) {
        upah_lembur_perjam = data.upah_RA * 1.5;
    } else {
        upah_lembur_perjam = data.upah_RA;
    }

    total_upah = (data.jam_RA * data.upah_RA) + (lembur * upah_lembur_perjam);

    cout << "==============================" << endl;
    cout << "     HASIL PERHITUNGAN UPAH   " << endl;
    cout << "==============================" << endl;
    cout << "Nama Karyawan : " << data.nama_RA << endl;
    cout << "Jam Kerja     : " << data.jam_RA << " jam" << endl;
    cout << "Jam Lembur    : " << lembur << " jam" << endl;
    cout << "Upah Normal   : Rp " << (data.jam_RA * data.upah_RA) << endl;
    cout << "Upah Lembur   : Rp " << (lembur * upah_lembur_perjam) << endl;
    cout << "------------------------------" << endl;
    cout << "Total Upah    : Rp " << total_upah << endl;
    cout << "==============================" << endl;
    cin.get();
}