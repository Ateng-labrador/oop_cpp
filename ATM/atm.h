#include <iostream>
#include <string>
#include <variant>

namespace atm{
    class MyBanking{
        public:
            std::string nama;
            int no_rek;
            double saldo;
        
        // constructor
        MyBanking(std::string namaPelanggan, int noRek, double saldo){
            MyBanking::nama = namaPelanggan;
            MyBanking::no_rek = noRek;
            MyBanking::saldo = saldo;
        }

        void cekSaldo(){
            std::cout<<" Saldo anda : "<<MyBanking::saldo<<std::endl;
        }

        double SetorTunai(int saldoInput){
            saldo += saldoInput;
            return saldo;
        }

        std::variant<double, std::string>tarikSaldo(double saldoInput){
            if(saldoInput > MyBanking::saldo){
                return "Saldo Anda Tidak Cukup";
            }
            else if(saldoInput == MyBanking::saldo){
                return "Saldo Anda Tidak Cukup";
            }
            else{
                saldo -= saldoInput;
                return saldo;
            }
        }
    };
}
