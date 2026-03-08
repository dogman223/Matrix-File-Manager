#include <iostream>
#include <fstream>
#include <vector>

class MatrixManager {
private:
    int tablica[10][10];

public:
    // Tworzy tablicę 10x10 z przekątną z jedynek
    void czytaj_dane() {
        for (int i = 0; i < 10; ++i) {
            for (int j = 0; j < 10; ++j) {
                tablica[i][j] = (i == j) ? 1 : 0;
            }
        }
        std::cout << "Tablica zostala wygenerowana w pamieci." << std::endl;
    }

    // Zapisuje tablicę do pliku dane.txt
    void zapisz_dane_do_pliku() {
        std::ofstream plik("dane.txt");
        if (plik.is_open()) {
            for (int i = 0; i < 10; ++i) {
                for (int j = 0; j < 10; ++j) {
                    plik << tablica[i][j] << " ";
                }
                plik << "\n";
            }
            plik.close();
            std::cout << "Dane zapisano do pliku dane.txt." << std::endl;
        }
    }

    // Odczytuje i wyświetla
    void czytaj_dane_z_pliku() {
        std::ifstream plik("dane.txt");
        if (plik.is_open()) {
            int wartosc;
            for (int i = 0; i < 10; ++i) {
                for (int j = 0; j < 10; ++j) {
                    plik >> wartosc;
                    std::cout << wartosc << " ";
                }
                std::cout << "\n";
            }
            plik.close();
        }
    }
};

int main() {
    MatrixManager mm;
    mm.czytaj_dane();
    mm.zapisz_dane_do_pliku();
    std::cout << "Odczyt z pliku:" << std::endl;
    mm.czytaj_dane_z_pliku();
    return 0;
}