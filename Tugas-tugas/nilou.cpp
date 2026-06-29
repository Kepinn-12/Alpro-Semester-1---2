#include <iostream>
using namespace std;
// Jhon Kevin Tambun
// 124140073
// soal nomor 1
int main () {
    
    int N, mora, jumlah_mora=0;
    int i = 1 ;
    cout << "Banyak toko yang ingin dikunjungi :" ; cin >> N ;

    do {
        cout << "Banyak mora yang dihabiskan di toko ke-" << i << " = " ; cin >> mora ;
        i++ ;
        jumlah_mora += mora ;
   
    }while (i<=N);

    cout << "Maka jumlah total mora yang habis dipakai adalah " << jumlah_mora << " mora untuk " << N << " toko di Grand Bazaar Kota Sumeru" ;



}