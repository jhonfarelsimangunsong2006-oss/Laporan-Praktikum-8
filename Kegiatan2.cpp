#include<iostream>
#include<fstream>
using namespace std;

int bacafile(int arr[]) {
    ifstream file("angka_input.txt");
    if (!file) {
       cout << "File gagal dibuka!" << endl;
     return 0;
    }
    int n = 0;
    while (file >> arr[n]) {
        n++;
    }
    file.close();
    return n;
}
int maksimumRekursif(int arr[], int n) {
    if (n == 1) return arr[0];
    int maxSubarray = maksimumRekursif(arr, n - 1);
    return (arr[n - 1] > maxSubarray) ? arr[n - 1] : maxSubarray;
}
int main() {
    int arr[100];
    int n = bacafile(arr);
    if (n == 0) {
    cout << "Tidak ada data yang dibaca." << endl;
    return 0;
    }
    cout << "Data yang dibaca dari file:" << endl;
    for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Nilai maksimum dalam array: " << maksimumRekursif(arr, n) << endl;

return 0;
}
