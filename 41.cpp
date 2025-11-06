#include <iostream>
using namespace std;

int pangkat (int x, int y){
	if (y==0) return 1;
	return x * pangkat (x, y-1);
}

int main () {
	int x, y;
	
	cout << "Masukkan angka basis: ";
	cin >> x;
	cout << "Masukkan angka eksponen: ";
	cin >> y;
	cout << "Hasil dari " << x << " pangkat " << y << " adalah " << pangkat(x,y) << endl;
}
