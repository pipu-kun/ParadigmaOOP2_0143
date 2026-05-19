#include <iostream>
using namespace std;

class seseorang {
    virtual void pesan(){
        cout << "pesan dari seseorang" << endl;
    }
};

class joko : public seseorang {
    public:
        void pesan() {
            cout << "pesan dari joko" << endl;
        }
};

class  lia : public seseorang {
    public:
        void pesan() {
            cout << "pesan dari lia" << endl;
        }
};

int main(){
    seseorang* object;
    joko a;
    lia b;

    object = &a;
    object->pesan();
    object = &b;
    object->pesan();
}