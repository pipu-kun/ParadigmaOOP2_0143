#include <iostream>
using namespace std;

class base final {
    public:
        virtual void perkenalan() {
            cout << "halo saya function dari base class" << endl;
        }
};

class base1 {
    public:
        virtual void perkenalan() {
            cout << "halo saya function dari base class" << endl;
        }
};

class derived : public base1 {
    public:
        void perkenalan() {
            cout << "halo saya function dari derived class" << endl;
        }
};

int main(){
    derived a;
    a.perkenalan();
}