#include<iostream>
using namespace std;
int fibonacci(int n) {
if (n <= 1) return 1;

return n + fibonacci(n - 1);
}
int main() {
int angka;
cout << "Masukkan angka : ";
cin >> angka;
cout << "nilai Fibonacci " << angka << " adalah " << fibonacci(angka) << endl;
return 0;
}
