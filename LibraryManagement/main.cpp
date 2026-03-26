#include <iostream>
#include "library.h"

int main(){
    Library Buku1("Buku Kalkulus", "Purcell", "12022024", "12032024", 2008);

    std::cout<<Buku1.peminjamanBuku("16032024")<<std::endl;
    std::cout<<"\n"<<std::endl;
    Buku1.tampilkaninfoBuku();
    std::cout<<"\n"<<std::endl;
    Buku1.pengembalianBuku("21032024");
    std::cout<<"\n"<<std::endl;
    Buku1.tampilkaninfoBuku();
}
