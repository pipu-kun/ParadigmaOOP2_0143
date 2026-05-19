#include <iostream>
using namespace std;

class remoteLampu {
    private:
        string saklarNo[10];
    public:
        void setSaklarNo(int i, string value){
            saklarNo[i] = value;
        }

        string getSaklarNo(int i){
            return saklarNo[i];
        }
};

int main(){
    remoteLampu LampuRumah;
    LampuRumah.setSaklarNo(0, "lampu teras");
    LampuRumah.setSaklarNo(1, "lampu ruang tamu");
    LampuRumah.setSaklarNo(2, "lampu kamar tidur");
    LampuRumah.setSaklarNo(3, "lampu Dapur ");\

    cout << LampuRumah.getSaklarNo(0) << endl;
    cout << LampuRumah.getSaklarNo(1) << endl;
    cout << LampuRumah.getSaklarNo(2) << endl;
    cout << LampuRumah.getSaklarNo(3) << endl;
}



