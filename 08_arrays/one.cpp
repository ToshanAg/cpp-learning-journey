#include <iostream>
#include <vector>

using namespace std;

int main() {

    int chaiTemperature[5] = {85, 90, 88, 92, 89};

    cout << "Chai temperature: ";
    for (int i = 0 ; i < 5 ; i++ ){
        cout << chaiTemperature[i] << " degree Celsius \n";
    }
    

    return 0;
}