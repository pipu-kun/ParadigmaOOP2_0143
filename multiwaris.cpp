#include <iostream>
#include <string>
using namespace std;

class orang {
    public:
        int umur;
        orang(int pumur) : umur(pumur) {
            cout << "orang dibuat dengan umur " << umur << endl;
        }
        

};

class pekerja : public orang {
    public:
        pekerja(int pumur) : orang(pumur) {
            cout << "pekerja dibuat dengan umur " << umur << endl;
        }
};

class pelajar : public orang {
    public:
        pelajar(int pumur) : orang(pumur) {
            cout << "pelajar dibuat dengan umur " << umur << endl;
        }
};

class budi : public pekerja, public pelajar {
    public:
        budi(int pumur) : pekerja(pumur), pelajar(pumur), orang(pumur) {
            cout << "budi dibuat" << endl;
        }
};

int main(){
    budi a(12);
}