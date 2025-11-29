#include <iostream>
using namespace std;
int main()
{
    cout << "hello,world!" << endl;
    cout << "hari ini saya belajar c++!" << endl;
    cout << "Belajar c++ itu mudah!" << endl; // alt+shift tanda ke bawah
    // string: kata
    string nama = "viona";
    // integer : angka bulat
    int angka = 18;
    // double : angka desimal
    double desimal = 3.14;
    // boolean :true or false
    bool lulus = true;
    // char : menyimpan satu karakter
    char karakter = 'A';
    // byte
    //  byte angkakecil =1;

    int umur;
    cout << "Masukkan umur: ";
    cin >> umur;
    cout << "Umur: " << umur;

    int angka1, angka2, hasil;
    cout << "Masukkan angka pertama: ";
    cin >> angka1;

    cout << "Masukkan angka kedua: ";
    cin >> angka2;

    hasil = angka1 + angka2;

    cout << "Hasil penjumlahan: " << hasil << endl;

    double a, b;
    cout << "Masukkan dua angka: ";
    cin >> a >> b;
    cout << "Hasil bagi: " << a / b;
    return 0;

    double panjang, lebar;
    cout << "Masukkan panjang dan lebar: ";
    cin >> panjang >> lebar;
    cout << "Luas persegi panjang: " << panjang * lebar;
    return 0;

    // cout << "Nama saya: " << nama << endl;
    // cout << "Umur saya: " << angka << endl;
    // cout << "IPK saya: " << desimal << endl;
    // cout << "Apakah saya lulus: " << lulus << endl;

    // cout << "Teman saya bernama: " << nama << endl;
    // cout << nama << "adalah anak yang rajin menabung. " << endl;
    // cout << nama << "adalah penguasa mdp. " << endl;
    return 0;
}