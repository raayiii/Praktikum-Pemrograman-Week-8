#include<iostream>
using namespace std;

void contohRekursiBerisiko(int n) {
if (n%2==0){
cout << "Nilai n: " << n << endl;
if (n == 0) {
cout << "Selesai" << endl;
}else
contohRekursiBerisiko(n - 2);
}else cout << "***MASUKKAN ANGKA KELIPATAN 2!!***" << endl;
}

int main() {
	int n = 10;
cout << "Memulai rekursi :" << endl;
contohRekursiBerisiko(n);
return 0;
}
