#include <iostream>
#include <vector>
#include <string>


using namespace std;

class Chai{
    public:
        string teaName;
        int servings;
        vector<string> ingredients;

        // delegation constructor
        Chai(string name): Chai(name, 1, {"Water", "tea leaves"}){}


        //main Contstructor
        Chai(string name, int serve, vector<string> ingr){
            teaName = name;
            servings = serve;
            ingredients = ingr;

            cout << "Main Constructor called!" << endl;
        }

        void displayChaiDetails() const{
            cout << "Tea Name: " << teaName << endl;
            cout << "Servings: " << servings << endl;
            cout << "Ingredients: ";
            for(const string& ingredient : ingredients){
                cout << ingredient << " " ;
            }
            cout << "\n-----------------------------" << endl;
        }
};

int main() {
    Chai quickChai("Quick chai");
    quickChai.displayChaiDetails();
    

    return 0;
}