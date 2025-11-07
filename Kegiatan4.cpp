#include<iostream>
using namespace std;
int kuadrat(int n,int m) {
if (m == 0) return 1;
return n * kuadrat(n,(m-1));
}
int main() {
int angka;
int angka2;
cout << "Masukkan angka basis: ";
cin >> angka;
cout << "Masukkan angka pangkat: ";
cin>>angka2;
cout << "nilai kuadrat " << angka << " adalah " << kuadrat(angka,angka2) << endl;
return 0;
}
