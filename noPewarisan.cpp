#include <iostream>
using namespace std;

class base final {
    public:
        virtual void perkenalan() {
            cout << "halo saya function dari base class" << endl;
        }
};