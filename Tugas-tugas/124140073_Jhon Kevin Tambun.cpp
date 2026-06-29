#include <iostream>
using namespace std ;
int main()
{
    int kelas,Jumlah_penumpang, usia_anak_anak, usia_remaja, usia_dewasa;
	int keleko = 200000 ,kelbis = 250000 ,kelekse = 400000,harga_awal,harga_tiket, diskon_tiket_anak;
	
	cout << " Kelas perjalanan : \n1. Ekonomi\n2. Bisnis \n3. Ekesekutif "<< endl;
	cout << "Pilih kelas perjalanan anda :" ;
	cin >> kelas;
	cout<< "masukkan jumlah penumpang kategori dewasa" << endl;
	cin >>  usia_dewasa ;
	cout << "masukkan jumlah penumpang kategori remaja" << endl;
	cin >> usia_remaja;
	cout << "masukkan jumlah penumpang kategori anak " << endl;
	cin >>  usia_anak_anak ; 
	Jumlah_penumpang = usia_dewasa + usia_remaja + usia_anak_anak ;
	    
	if (kelas==1){
	   
	    if(usia_anak_anak > 2){
	        
	       if(Jumlah_penumpang<4){
	            harga_awal = Jumlah_penumpang *keleko ;
				cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
				cout<< "anda mendapat diskon 5% buat anak-anak" <<endl ;
	            diskon_tiket_anak = (usia_anak_anak * keleko ) * 0.05  ;
	            harga_tiket = ((Jumlah_penumpang *keleko )- diskon_tiket_anak) 1.05;
	       }
	       else if (Jumlah_penumpang > 3 && Jumlah_penumpang < 6) {
	           harga_awal = Jumlah_penumpang *keleko ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapatkan diskon 10 % untuk total penumpang dan 5% untuk anak-anak  "<<endl ;
	           diskon_tiket_anak = (usia_anak_anak * keleko ) * 0.05 ;
	           harga_tiket = ((((Jumlah_penumpang)*keleko )* 0.9)- diskon_tiket_anak)*1.05 ;
	       }   
	       else {
		       harga_awal = Jumlah_penumpang *keleko ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
	           cout << "anda mendapatkan diskon 15 % untuk total penumpang dan 5% untuk anak-anak " <<endl ;
	           diskon_tiket_anak = (usia_anak_anak * keleko ) * 0.05 ;
	           harga_tiket = ((((Jumlah_penumpang)*keleko ) * 0.85)- diskon_tiket_anak) *1.05 ;
	       }    
	           
	           
	       }
	   else {
	       if(Jumlah_penumpang<4){
	            harga_awal = Jumlah_penumpang *keleko ;
				cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
				harga_tiket = Jumlah_penumpang *keleko  ;
	       }
	       else if (Jumlah_penumpang > 3 && Jumlah_penumpang < 6) {
	           harga_awal = Jumlah_penumpang *keleko ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapat diskon 10%" <<endl;
	           harga_tiket = Jumlah_penumpang *keleko * 0.9 * 1.05;
	       }   
	       else {
	           harga_awal = Jumlah_penumpang *keleko ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapat diskon 15%"<<endl ;
	           harga_tiket = Jumlah_penumpang * keleko * 0.85 * 1.05  ;
	       }    
	       }
   
    }
   
   else if (kelas==2){ 
        if(usia_anak_anak > 2){
	       
		   if(Jumlah_penumpang<4){
	            harga_awal = Jumlah_penumpang *kelbis ;
				cout <<"harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
				cout<< "anda mendapat diskon 5% buat anak-anak" <<endl ;
	            diskon_tiket_anak = (usia_anak_anak * kelbis ) * 0.05  ;
	            harga_tiket = ((Jumlah_penumpang *keleko )- diskon_tiket_anak) 1.05;
	       }
	       else if (Jumlah_penumpang > 3 && Jumlah_penumpang < 6) {
			   harga_awal = Jumlah_penumpang *kelbis ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
	           cout << "anda mendapatkan diskon 10 % untuk total penumpang dan 5% untuk anak-anak "<<endl ;
	           diskon_tiket_anak = (usia_anak_anak * kelbis) * 0.05 ;
	           harga_tiket = ((((Jumlah_penumpang)*kelbis )* 0.9)- diskon_tiket_anak)*1.05 ;
	       }   
	       else {
	           harga_awal = Jumlah_penumpang *kelbis ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapatkan diskon 15 % untuk total penumpang dan 5% untuk anak-anak " <<endl ;
	           diskon_tiket_anak = (usia_anak_anak * kelbis) * 0.05 ;
	           harga_tiket = ((((Jumlah_penumpang)*kelbis) * 0.85)- diskon_tiket_anak) *1.05 ;
	       }    
	           
	           
	       }
	   
	   else {
	       if(Jumlah_penumpang<4){
	            harga_awal = Jumlah_penumpang *kelbis ;
				cout <<"harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
				harga_tiket = Jumlah_penumpang *kelbis  ;
	       }
	       else if (Jumlah_penumpang > 3 && Jumlah_penumpang < 6) {
	           harga_awal = Jumlah_penumpang *kelbis ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapat diskon 10%" <<endl;
               harga_tiket = Jumlah_penumpang *kelbis * 0.9 * 1.05 ;
	       }   
	       else {
	           harga_awal = Jumlah_penumpang *kelbis ;
			   cout <<"harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapat diskon 15%"<<endl ;
               harga_tiket = Jumlah_penumpang * kelbis * 0.85 * 1.05  ;
	       }    
	       }
       
       
       
    }
   
    else {
        if(usia_anak_anak > 2){
	       
	       if(Jumlah_penumpang<4){
	            harga_awal = Jumlah_penumpang *kelekse ;
				cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
				cout<< "anda mendapat diskon 5% buat anak-anak" <<endl ;
	            diskon_tiket_anak = (usia_anak_anak * kelekse ) * 0.05  ;
	           harga_tiket = ((Jumlah_penumpang *keleko )- diskon_tiket_anak) 1.05;
	       }
	       else if (Jumlah_penumpang > 3 && Jumlah_penumpang < 6) {
	           harga_awal = Jumlah_penumpang *kelekse ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapatkan diskon 10 % untuk total penumpang dan 5% untuk anak-anak "<<endl ;
	           diskon_tiket_anak = (usia_anak_anak * kelekse) * 0.05 ;
	           harga_tiket = ((((Jumlah_penumpang)*kelekse )* 0.9)- diskon_tiket_anak)*1.05 ;
	       }   
	       else {
	           harga_awal = Jumlah_penumpang *kelekse ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapatkan diskon 15 % untuk total penumpang dan 5% untuk anak-anak" <<endl ;
	           diskon_tiket_anak = (usia_anak_anak * kelekse ) * 0.05 ;
	           harga_tiket = ((((Jumlah_penumpang)*kelekse) * 0.85)- diskon_tiket_anak) *1.05 ;
	       }    
	           
	           
	           
	   }
	    
	    else {
	       if(Jumlah_penumpang<4){
	            harga_awal = Jumlah_penumpang *kelekse ;
				cout << "harga tiket sebelum dapat diskon Rp" << harga_awal << endl ;
				harga_tiket = Jumlah_penumpang *kelekse  ;
	       }
	       else if (Jumlah_penumpang > 3 && Jumlah_penumpang < 6) {
	           harga_awal = Jumlah_penumpang *kelekse ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapat diskon 10%" <<endl;
               harga_tiket = Jumlah_penumpang *kelekse * 0.9* 1.05 ;
	       }   
	       else {
	           harga_awal = Jumlah_penumpang *kelekse ;
			   cout << "harga tiket sebelum dapat diskon Rp" << harga_awal<<endl;
			   cout << "anda mendapat diskon 15%"<<endl ;
               harga_tiket = Jumlah_penumpang * kelekse * 0.85 * 1.05  ;
           }    
	       
	        
	    }
        
        
    }
	        
	  cout <<"Harga tiket setelah mendapat diskon dan pajak Rp" << harga_tiket  ;
	
	
}