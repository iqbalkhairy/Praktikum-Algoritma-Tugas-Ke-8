#include <iostream>
#include <string>
#include <sstream> // Digunakan untuk konversi string ke double

int main() {
    const int jumlahBarang = 4;
    const int atributBarang = 2;
    std::string daftarBarang[jumlahBarang][atributBarang];

    for (int i = 0; i < jumlahBarang; ++i) {
        std::cout << "Masukkan nama barang ke-" << i + 1 << ": ";
        std::getline(std::cin, daftarBarang[i][0]); // Kolom 0 untuk nama barang

        std::string inputHarga;
        double harga;

        // Validasi input untuk harga
        while (true) {
            std::cout << "Masukkan harga barang " << daftarBarang[i][0] << ": ";
            std::getline(std::cin, inputHarga);

            std::istringstream stream(inputHarga);
            if (stream >> harga && stream.eof()) {
                // Jika input adalah angka dan tidak ada karakter lainnya
                daftarBarang[i][1] = inputHarga;
                break;
            } else {
                std::cout << "Input harga tidak valid. Harap masukkan angka." << std::endl;
            }
        }
    }

    std::cout << "\nDaftar Barang dan Harganya:\n";
    for (int i = 0; i < jumlahBarang; ++i) {
        std::cout << "Barang: " << daftarBarang[i][0] << ", Harga: " << daftarBarang[i][1] << " \n";
    }

    double totalHarga = 0.0;
    for (int i = 0; i < jumlahBarang; ++i) {
        double harga = std::stod(daftarBarang[i][1]);
        totalHarga += harga;
    }

    std::cout << "\nTotal Harga Semua Barang: " << totalHarga << std::endl;

    return 0;
}

