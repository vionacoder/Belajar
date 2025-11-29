#include <iostream>

using namespace std;

int main() {
    // Operator
    cout << 10 / 3 << " " << 10.0 / 3;
    cout << (5 == 5) << " " << (5 == 5);
    cout<<(true||false&&false);
    bool a = true;
    bool b = false;
    bool c = true;
    cout<<(a&&!b||c);
    int x = 5,y= 10;
    cout<<(++x >y-- &&x+y==15);

    int tugas = 70, uts = 80, uas = 50;
    int rata = (tugas + uts + uas) / 3;
    cout << (rata >= 60 ? "LULUS" : "TIDAK LULUS") << endl;
    
    
    double AngkaDesimal = 3.95;
    cout << "Angka (dikonversi ke int): " << (int)AngkaDesimal << endl;
    cout << "Angka (asli double): " << AngkaDesimal << endl;
    // cout<<"You spelled it wrong."<<endl;
}