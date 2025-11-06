#include <iostream>
using namespace std;

int fibonacci (int n){
	//if (n==0) return 0;
	//if (n==1) return 1;
	if (n<=1) {
		return n;
	} return (fibonacci(n-1) + fibonacci(n-2));
}

int main (){
	int n;
	cout << "Masukkan bilangan n baris fibonacci: ";
	cin >> n;
	
	cout << "Fibonacci ke-" << n << " = " << fibonacci(n) << endl;
	cout << "Deret fibonacci: " << endl;
	int i;
	for (i=0; i<=n; i++){
		cout << fibonacci(i) << " ";
	}
	
	
}
