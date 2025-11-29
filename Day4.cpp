#include <iostream>
using namespace std;
int main()
{
    // int nilai=75;
    // if(nilai>=70){
    //     cout<<"Anda lulus"<<endl;
    // } else{
    //     cout<<"Anda gagal"<<endl;
    // }
    // cout<<"Bagian ini akan selalu dieksekusi karena di luar if"<<endl;
    // int bilangan;
    // bilangan = 9;
    // if (bilangan > 0)
    // {
    //     cout << bilangan << "adalah bilangan positif";
    // }
    // else if (bilangan < 0)
    // {
    //     cout << bilangan << "adalah bilangan negatif";
    // }
    // else
    // {
    //     cout << bilangan << "adalah bilangan 0";
    // // }

    // int angka = 8;
    // string result = (angka > 0) ? "Bilangan Positif" : (angka < 0 ? "Bilangan Negatif" : "Bilangan Nol");
    // cout<<angka<<" "<<result;
    int bilangan;
    bilangan = 9;

    if (bilangan == 0)
    {
        cout << bilangan << " adalah bilangan nol";
    }
    else if (bilangan % 2 == 0)
    {
        if (bilangan > 0)
            cout << bilangan << " adalah bilangan genap positif";
        else
            cout << bilangan << " adalah bilangan genap negatif";
    }
    else
    {
        if (bilangan > 0)
            cout << bilangan << " adalah bilangan ganjil positif";
        else
            cout << bilangan << " adalah bilangan ganjil negatif";
    }
    
    int tahun = 2020;

    if (tahun % 400 == 0)
    {
        cout << tahun << " adalah tahun kabisat";
    }
    else if (tahun % 100 == 0)
    {
        cout << tahun << " bukan tahun kabisat";
    }
    else if (tahun % 4 == 0)
    {
        cout << tahun << " adalah tahun kabisat";
    }
    else
    {
        cout << tahun << " bukan tahun kabisat";
    }

    return 0;
}