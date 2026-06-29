#include <iostream>
using namespace std;
int main()
{
    int n ;
    cout << "masukkan n : "; cin >> n ;
    
    for (int i = 1; i <= n; i++) {
        for (int j =1; j<=n-i ; j ++){
            cout << " " ;
        }
            for (int k = 1; k<=i*2-1; k++){
                cout << "*" ;
            }
     
        cout << endl ;
        
    }
    
    for (int l= n-1 ; l >= 1; l --) {
        for (int m = 1 ; m <= n-l ; m ++ ){
            cout << " ";
            
        }
            for (int x= 1; x <=2*l-1 ; x ++){
                cout << "*";
            }
       
        cout << endl;
    
    }
    
    
    
    
    
}