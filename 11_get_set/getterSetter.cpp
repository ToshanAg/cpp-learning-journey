#include <iostream>
#include <vector>
#include <string>
using namespace std;


class Chai{
    private:
        string teaName;
        int servings;
        vector<string> ingredients;

    public:
        Chai(){
            teaName = "Unknown tea";
            servings = 1;
            ingredients = {"Water", "tea Leaves"};
        }

        Chai(string name, int serve, vector<string> ingr){
            teaName = name;
            servings = serve;
            ingredients = ingr;
        }

        //getter
        string getTeaName(){
            return teaName;
        }

        //setter
        void setTeaName(string name){
            //logic
            teaName = name;
        }

        //getter for serving
        int getServings(){
            return servings;
        }

        //setter for servings
        void setServings(int serve){
            servings = serve;
        }

        //getter for ingr
        vector<string> getIngredients() const{
            return ingredients;
        }

        //setter for ingre
        void setIngredients(const vector<string>& ingr){
            ingredients = ingr;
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
    Chai chai;
    chai.setTeaName("Masala Chai");
    chai.setServings(3);
    chai.setIngredients({"Water", "tea Leaves", "masala", "ginger", "sugar"});

    chai.displayChaiDetails();

    return 0;
}