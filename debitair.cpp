#include <iostream>
#include <string>
#include <iomanip> 

int main() {
    std::string namaOperator;
    std::string lokasiBendungan;
    double kecepatanAwalKmJam;

    std::cout << "Masukkan Nama Operator: ";
    std::getline(std::cin, namaOperator);

    std::cout << "Masukkan Lokasi Bendungan: ";
    std::getline(std::cin, lokasiBendungan);

    std::cout << "Masukkan Kecepatan Awal Aliran Air (km/jam): ";
    std::cin >> kecepatanAwalKmJam;

    const double luasPintuA = 5.5; 
    const double luasPintuB = 7.2; 


    //Konversi kecepatan dari km/jam ke m/s
    double kecepatanMs = (kecepatanAwalKmJam * 1000) / 3600;

    std::cout << "\n=============================================" << std::endl;
    std::cout << "SISTEM KONTROL IRIGASI OTOMATIS" << std::endl;
    std::cout << "---------------------------------------------" << std::endl;
    std::cout << "Operator         : " << namaOperator << std::endl;
    std::cout << "Lokasi Bendungan : " << lokasiBendungan << std::endl;
    std::cout << "Kecepatan Awal   : " << kecepatanAwalKmJam << " km/jam (" << std::fixed << std::setprecision(2) << kecepatanMs << " m/s)" << std::endl;
    std::cout << "=============================================\n" << std::endl;

    std::cout << std::left << std::setw(6) << "Jam"
              << std::setw(18) << "Kecepatan (m/s)"
              << std::setw(18) << "Debit A (m^3/s)"
              << std::setw(12) << "Status A"
              << std::setw(18) << "Debit B (m^3/s)"
              << std::setw(12) << "Status B" << std::endl;
    std::cout << "--------------------------------------------------------------------------------" << std::endl;


    int jam = 1;
    while (jam <= 5) {
        //(Q = A * v)
        double debitA = luasPintuA * kecepatanMs;
        double debitB = luasPintuB * kecepatanMs;

        std::string statusPintuA = "Tertutup";
        std::string statusPintuB = "Tertutup";

        if (kecepatanMs > 1.5 && debitA > 2) {
            statusPintuA = "Terbuka";
        }

        if (kecepatanMs < 3 || debitB < 4) {
            statusPintuB = "Terbuka";
        }

        std::cout << std::left << std::setw(6) << jam
                  << std::fixed << std::setprecision(2) << std::setw(18) << kecepatanMs
                  << std::setw(18) << debitA
                  << std::setw(12) << statusPintuA
                  << std::setw(18) << debitB
                  << std::setw(12) << statusPintuB << std::endl;

        kecepatanMs += 0.5;
        jam++; 
    }

    return 0;
}