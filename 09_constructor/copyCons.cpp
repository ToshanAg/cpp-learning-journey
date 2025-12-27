#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Chai{

    public:
        string teaName;
        int servings;
        vector<string> ingrediants;


        // parameter | parameterized constructor
        Chai(string name, int serve, vector<string> ingr){
            teaName = name;
            servings = serve;
            ingrediants = ingr;
            cout << "Param constructor called" << endl;
        }
        //Member function

        void displayChaiDetails(){
            cout << "Tea Name: " << teaName << endl;
            cout << "Servings: " << servings << endl;
            cout << "Ingrediants used : ";
            for (string ingrediant : ingrediants){
                cout << ingrediant << " | ";
            }
            cout << endl;
        }
};

int main() {
    Chai lemonTea("lemon tea", 2, {"Water", "Lemon", "Honey"});
    lemonTea.displayChaiDetails();

    //copy the object 
    Chai copiedChai = lemonTea;
    copiedChai.displayChaiDetails();

    cout << "----------------------------------------" << endl;


    lemonTea.teaName = "Masala Chai";
    lemonTea.ingrediants = {"Water", "Masala", "sugar"};
    lemonTea.displayChaiDetails();

    copiedChai.displayChaiDetails();

    return 0;
}