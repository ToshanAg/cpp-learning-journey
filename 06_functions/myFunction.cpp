#include <iostream>

using namespace std;


int checkTemperature(int temperature){
    return temperature;
}


// Declaration of function

void serveChai(int cups);

void makeChai(){
    cout << "Boiling water, adding tea leaves, straining...";
}

void serveChai(string teaType = "Masala Tea"){
    cout << "Serving " << teaType << endl;
}

int main() {

    int temp = checkTemperature(50);
    cout << temp << endl;

    // makeChai(); //calling a function
    // serveChai(3);
    serveChai();
    return 0;
}
 
// defination of function
void serveChai(int cups){
    cout << "Serving " << cups << "of Chai";
}