#include<iostream>
#include <fstream>
using namespace std;

int bacaData (int arr[]){
	ifstream file ("angka_input.txt");
	int data;
	int i;
	while (file >> data) {
		arr[i] = data;
		i++;
	}
	file.close();
	return i;
}

int maksimumRekursif(int arr[], int n) {
if (n == 1) return arr[0];
int maxSubarray = maksimumRekursif(arr, n - 1);
return (arr[n - 1] > maxSubarray) ? arr[n - 1] : maxSubarray;
}

int main() {
int arr[] = 
int n = sizeof(arr) / sizeof(arr[0]);

cout << "Nilai maksimum dalam array: " << maksimumRekursif(arr, n) << endl;

return 0;
}
