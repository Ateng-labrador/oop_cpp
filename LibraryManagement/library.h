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
            Library::nama_buku = namaPengarang;
            Library::tahun_terbit = tahunTerbit;
            Library::tanggalmasuk = tanggalmasuk;
            Library::tanggalkeluar = tanggalkeluar;
            Library::status;
        }

        void tampilkaninfoBuku(){
            std::cout<<nama_buku<<std::endl;
            std::cout<<nama_buku<<std::endl;
            std::cout<<tahun_terbit<<std::endl;
            std::cout<<tanggalmasuk<<std::endl;
            std::cout<<tanggalkeluar<<std::endl;
            std::cout<<status<<std::endl;
        }

        std::string pinjamBuku(){
            
        }
};
