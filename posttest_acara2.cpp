#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string namaTanaman, namaLatin;
    double luasLahan;
    int jumlahPekerja;
    char pupukSebelum, pupukSetelah;
    
    cout << "Masukkan Nama Tanaman: ";
    getline(cin, namaTanaman);
    
    cout << "Masukkan Nama Latin: ";
    getline(cin, namaLatin);
    
    cout << "Masukkan Luas Lahan (ha): ";
    cin >> luasLahan;
    
    cout << "Masukkan Jumlah Pekerja: ";
    cin >> jumlahPekerja;
    
    cout << "Masukkan Pupuk Sebelum Tanam : ";
    cin >> pupukSebelum;
    
    cout << "Masukkan Pupuk Setelah Tanam : ";
    cin >> pupukSetelah;
    

    cout << endl;
    cout << "==========================================" << endl;
    cout << "           Rencana Sawah Petani           " << endl;
    cout << "==========================================" << endl;
    cout << "Nama Tanaman: " << namaTanaman << endl;
    cout << "Nama Latin: " << namaLatin << endl;
    cout << "Luas Lahan: " << fixed << setprecision(1) << luasLahan << " ha" << endl;
    cout << "Jumlah Pekerja: " << jumlahPekerja << endl;
    cout << "Pupuk Sebelum Tanam: " << pupukSebelum << endl;
    cout << "Pupuk Setelah Tanam: " << pupukSetelah << endl;
    cout << "==========================================" << endl;
    
    return 0;
}