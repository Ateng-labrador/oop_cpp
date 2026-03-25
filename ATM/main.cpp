#include <iostream>
#include "atm.h"

int main(){
    atm::MyBanking Luffy = atm::MyBanking("Ucup", 347987, 100);
    
    auto data = Luffy.tarikSaldo(10);

    if (std::holds_alternative<double>(data)) {
        std::cout << std::get<double>(data) << std::endl;
    } else {
        std::cout << std::get<std::string>(data) << std::endl;
    }
    Luffy.cekSaldo();

}