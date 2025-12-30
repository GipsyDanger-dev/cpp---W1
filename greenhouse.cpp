#include <iostream>
#include <string>
#include <iomanip> 

void displayHeader()
{
    std::cout << "=================================================" << std::endl;
    std::cout << "    SISTEM PENCATATAN CUACA HARIAN GREENHOUSE" << std::endl;
    std::cout << "               DESA AGRO LESTARI" << std::endl;
    std::cout << "=================================================" << std::endl;
    std::cout << std::endl;
}

int main()
{
    std::string tanggal_pengamatan; 
    char zona_greenhouse;           
    float suhu_udara;               
    float kelembapan_udara;         
    int curah_hujan_harian;        
    float kecepatan_angin;          
    std::string nama_petugas;      

  
    displayHeader();

    std::cout << "Silakan masukkan data cuaca harian:" << std::endl;

    std::cout << "1. Tanggal Pengamatan (contoh: 14-11-2025): ";
    std::getline(std::cin, tanggal_pengamatan);

    std::cout << "2. Zona Greenhouse (A, B, C, atau D): ";
    std::cin >> zona_greenhouse;

    std::cout << "3. Suhu Udara (dalam C): ";
    std::cin >> suhu_udara;

    std::cout << "4. Kelembapan Udara (dalam %): ";
    std::cin >> kelembapan_udara;

    std::cout << "5. Curah Hujan Harian (dalam mm/hari): ";
    std::cin >> curah_hujan_harian;

    std::cout << "6. Kecepatan Angin (dalam m/s): ";
    std::cin >> kecepatan_angin;

    std::cin.ignore();

    std::cout << "7. Nama Petugas Pencatat: ";
    std::getline(std::cin, nama_petugas);

    std::cout << std::endl;
    std::cout << "=================================================" << std::endl;
    std::cout << "          LAPORAN DATA CUACA TERCATAT" << std::endl;
    std::cout << "=================================================" << std::endl;
    std::cout << std::endl;

    std::cout << std::left << std::setw(25) << "Tanggal Pengamatan" << ": " << tanggal_pengamatan << std::endl;
    std::cout << std::left << std::setw(25) << "Zona Greenhouse" << ": " << zona_greenhouse << std::endl;
    std::cout << std::left << std::setw(25) << "Suhu Udara" << ": " << suhu_udara << " C" << std::endl;
    std::cout << std::left << std::setw(25) << "Kelembapan Udara" << ": " << kelembapan_udara << " %" << std::endl;
    std::cout << std::left << std::setw(25) << "Curah Hujan Harian" << ": " << curah_hujan_harian << " mm/hari" << std::endl;
    std::cout << std::left << std::setw(25) << "Kecepatan Angin" << ": " << kecepatan_angin << " m/s" << std::endl;
    std::cout << std::left << std::setw(25) << "Dicatat oleh" << ": " << nama_petugas << std::endl;

    std::cout << std::endl;
    std::cout << "=================================================" << std::endl;
    std::cout << "      Data Sudah Tercatat." << std::endl;
    std::cout << "=================================================" << std::endl;

    return 0;
}