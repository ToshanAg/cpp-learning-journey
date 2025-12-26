#include <iostream>
#include <vector>

using namespace std;

class Chai {
    public: // Added this so we can access it in main!
        //data members (attributes)
        string teaName;  // name of the tea
        int servings; // Number of servings
        vector<string> ingrediants; // list of ingrediants for the tea

        //Member function

        void displayChaiDetails(){
            cout << "Tea Name: " << teaName << endl;
            cout << "Servings: " << servings << endl;
            cout << "Ingrediants used : ";
            for (string ingrediant : ingrediants){
                cout << ingrediant << " ";
            }
            cout << endl;
        }
};


int main() {
    Chai chaiOne;

    chaiOne.teaName = "lemon tea";
    chaiOne.servings = 2;
    chaiOne.ingrediants = {"Water", "lemon", "Honey", "tea"};

    chaiOne.displayChaiDetails();

    cout << "----------------------------" << endl;

    Chai chaiTwo;

    chaiTwo.teaName = "Masala chai";
    chaiTwo.servings = 2;
    chaiTwo.ingrediants = {"Water", "Milk", "Tea", "Ginger", "Masala"};

    chaiTwo.displayChaiDetails();


    return 0;
}