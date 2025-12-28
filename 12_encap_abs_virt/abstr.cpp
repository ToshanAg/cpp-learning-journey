#include <iostream>
#include <string>

using namespace std;

class Tea{
    public:
        virtual void prepareIngredients() = 0; // Pure virtual function
        virtual void brew() = 0; //pure vistual function
        virtual void serve() = 0; //pure vistual function

        void makeTea(){
            prepareIngredients();
            brew();
            serve();
            cout << "--------------------" << endl;
        }


};

//derived class

class GreenTea : public Tea{
    public:
        void prepareIngredients() override {
            cout << "green leaves and water is ready" << endl;
        }
        
        void brew() override {
            cout << "Green Tea brewed" << endl;
        }

        void serve() override {
            cout << "Green Tea served" << endl;
        }
    };
class MasalaChai : public Tea{
    public:
        void prepareIngredients() override {
            cout << "Masala leaves and water is ready" << endl;
        }
        
        void brew() override {
            cout << "Masala Chai brewed" << endl;
        }

        void serve() override {
            cout << "Masala Chai served" << endl;
        }
    };


int main() {

    GreenTea greenTea;
    MasalaChai masalaChai;

    greenTea.makeTea();
    masalaChai.makeTea();

    return 0;
}