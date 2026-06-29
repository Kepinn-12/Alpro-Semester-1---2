#include <iostream>
using namespace std;

int main (){

    int n ;
    float rata_rata, total ;
    cout << "Masukkan banyak nilai " ;  cin >> n ;
    int nilai[n];

    string grade[4]= {"A", "AB", " B", "C" } ;
    string status [3] ={" Lulus dengan pujian "," Lulus dengan pujian ", "tidak lulus"  } ;

   
    for (int i = 0; i < n; i++ ) {
        cout << "Masukkan nilai ke - " << i+1 << ": " ;
        cin >> nilai[i];
        total += nilai[i] ;
       
    }

    
     rata_rata = total / n ;
     
      if (rata_rata >= 80 && rata_rata <= 100 ) {
            cout << "grade nilai " <<  grade[0] <<"status nilai " << status[0]<< endl  ;
        }
        
        else if (rata_rata>=70 && rata_rata<=79 ){
             cout << "grade nilai " <<  grade[1] <<"status nilai " << status[1]<< endl  ;
        }
       
       else if (rata_rata>=65 && rata_rata <=69 ){
           cout << "grade nilai " <<  grade[2] <<"status nilai " << status[1]<< endl  ;
       }
       
       else  {
            cout << "grade nilai " <<  grade[3] <<"status nilai " << status[2]<< endl  ;
       }
      
}