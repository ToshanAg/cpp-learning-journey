#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Chai{

    public:
        string* teaName;
        int servings;
        vector<string> ingrediants;


        // parameter | parameterized constructor
        Chai(string name, int serve, vector<string> ingr){
            teaName = new string(name);
            servings = serve;
            ingrediants = ingr;
            cout << "Param constructor called" << endl;
        }
        
        Chai(const Chai& other){
            teaName = new string(*other.teaName);
            servings = other.servings;
            ingrediants = other.ingrediants;
            cout << "Copy constructor called " << endl;

        }

        ~Chai(){
            delete teaName;
            cout << "Destructor called" << endl;
        }

        //Member function
        void displayChaiDetails(){
            cout << "Tea Name: " << *teaName << endl;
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


    *lemonTea.teaName = "Modified Lemon Tea";
    lemonTea.servings = 4;
    lemonTea.ingrediants = {"Water", "Lemon", "sugar", "honey"};
    cout << "lemon Tea  :- " << endl;
    lemonTea.displayChaiDetails();

    cout << "Copied Tea  :- " << endl;
    copiedChai.displayChaiDetails();

    return 0;
}