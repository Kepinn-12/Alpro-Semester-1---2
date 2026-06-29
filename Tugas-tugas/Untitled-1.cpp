#include <iostream>
using namespace std ;
// Jhon Kevin Tambun
// 124140073

int main (){
  float perisai, demage, totaldemage = 0 ;
  int jumlah_serangan = 0, jumlahperisai ; 
 
  // tentui kekuatan perisai  
  cout << "menghitung jumlah serangan " <<endl ;
  cout << "============================" << endl ;
  // tentuin jumlah serangan 
  cout << "kekuatan perisai : "  ;  cin >> perisai ;


 while (totaldemage <= perisai ){
    cout << "Masukkan demage serangan ke-" << jumlah_serangan+1 << " = "; cin >> demage ;
    perisai -=demage;
    cout << "kekuatan perisai tersisa = "<<perisai<<endl;
    //jumlahperisai +=perisai;
    totaldemage += demage ;
    jumlah_serangan +=1 ;


 
 }
  

  cout << "jumlah serangan = " << jumlah_serangan ;


  
}
