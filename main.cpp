#include <iostream>
#include <string>

// for make class use Capital font in name class
class Mahasiswa {
    // data
    public:
        std::string nama;
        std::string NIM;
        std::string jurusan;
        double IPK;

        // constructor
        Mahasiswa(std::string inputNama, std::string NIM, std::string jurusan, double IPK){
            Mahasiswa::nama = inputNama;
            Mahasiswa::NIM = NIM;
            Mahasiswa::jurusan = jurusan;
            Mahasiswa::IPK = IPK;
        }

        // method tanpa parameter dan tanpa return
        void tampilkanData(){
            std::cout<<nama<<std::endl;  
            std::cout<<IPK<<std::endl;  
        };

        // method dengan parameter dan tanpa return
        // string = char array  == const char* 
        void ubahNama(const char* namaBaru){
            Mahasiswa::nama = namaBaru;

        }

        // method tanpa parameter dan dengan return
        std::string getNama(){
            return Mahasiswa::nama;
        }

        double getIPK(){
            return Mahasiswa::IPK;
        }

        // method parameter dan return
        double katrolIPK(const double &tambahanNilai){
            return Mahasiswa::IPK + tambahanNilai;
        }
};
    

int main(){ 
    Mahasiswa mahasiswa1 = Mahasiswa("Ucup", "45", "teknik", 89);
    Mahasiswa mahasiswa2 = Mahasiswa("Otong", "23", "matematika", 90);
    // Mahasiswa data2 = Mahasiswa("Otong", "85", "teknik", 90);
    mahasiswa1.tampilkanData();
    mahasiswa2.tampilkanData();

    mahasiswa2.ubahNama("pukis");
    mahasiswa2.tampilkanData();

    // std::cout<<mahasiswa2.getNama()<<std::endl; 
    // std::cout<<mahasiswa2.getIPK()<<std::endl; 
    // std::cout<<mahasiswa2.katrolIPK(90)<<std::endl; 
    int a = 4;
    int *b = &a;
    std::cout<<&a<<std::endl;
    std::cout<<&b<<std::endl;
    return 0;
}
