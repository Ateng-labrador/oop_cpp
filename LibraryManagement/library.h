#include <iostream>
#include <string>

class Library{
    public:
        std::string nama_buku;
        std::string pengarang;
        std::string status;
        std::string tanggalmasuk;
        std::string tanggalkeluar;
        int tahun_terbit;
        

    // construct
        Library(std::string buku, std::string namaPengarang, std::string tanggalmasuk, std::string tanggalkeluar ,int tahunTerbit){
            Library::nama_buku = buku;
            Library::pengarang = namaPengarang;
            Library::tahun_terbit = tahunTerbit;
            Library::tanggalmasuk = "0";
            Library::tanggalkeluar = "0";
            Library::status = "Tersedia";
        }

        void tampilkaninfoBuku(){
            std::cout<<"Judul Buku : "<<nama_buku<<std::endl;
            std::cout<<"Nama Pengarang : "<<pengarang<<std::endl;
            std::cout<<"Tahun Terbit : "<<tahun_terbit<<std::endl;
            std::cout<<"Tanggal Masuk : "<<tanggalmasuk<<std::endl;
            std::cout<<"Tanggal Keluar : "<<tanggalkeluar<<std::endl;
            std::cout<<"Status : "<<status<<std::endl;
        }

        void statusBuku(){
            std::cout<<status<<std::endl;
        }

        std::string peminjamanBuku(std::string tanggalPinjam){
            if(tanggalPinjam == Library::tanggalkeluar){
                std::cout<<"Buku Sedang Di Pinjam"<<std::endl;
            }
            status = "Buku Di Pinjam";

            std::string number ="";
            for(int i = 0; i <=1 ; i++){
                number += tanggalPinjam[i];
            }
            int tanggal = stoi(number) + 5;
            std::string tanggalBaru = std::to_string(tanggal);
            std::string tanggalKembali = tanggalBaru + tanggalPinjam.substr(2);
            tanggalmasuk = tanggalKembali;
            tanggalkeluar = tanggalPinjam;
            std::string res = "Silahkan Kembalikan Pada Tanggal " + tanggalKembali;
            return res;
        }

        std::string pengembalianBuku(std::string TanggalMasuk){
            tanggalmasuk = TanggalMasuk;
            status = "Tersedia";
            tanggalkeluar = "0";
            std::string res = "Terima Kasih Sudah Mengembalikan Buku";
            return res;
        }      
};
