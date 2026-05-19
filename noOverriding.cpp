#include <iostream>
using namespace std;

class base {
    public:
        virtual void perkenalan() final {
            cout << "halo saya function dari base class" << endl;
        }
};

class derived : public base {
    public:
        void perkenalan1() {
            cout << "halo saya function dari derived class" << endl;
        }
};

int main() {
    derived a;
    a.perkenalan1();
}