#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Chai{

    public:
        string teaName;
        int servings;
        vector<string> ingrediants;


        // default constructor
        Chai(){
            teaName = "unknown tea";
            servings = 1;
            ingrediants = {"Water", "Tea Leaves"};
            cout << "constructor called" << endl;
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
    Chai defaultChai; // defalt constructor called
    
    defaultChai.displayChaiDetails();
    return 0;
}