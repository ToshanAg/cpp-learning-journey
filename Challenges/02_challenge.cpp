#include <iostream>

using namespace std;
int main(){

    /*
    ==================================
    Challenge 1: Arthematic Operators
    ==================================
    */

    int teaPacks;
    double PerPackPrice, totalPrice;

    cout << "Enter the number of Tea Packs You require :";
    cin >> teaPacks;
    cout << "Enter the Price for one Tea Pack : ";
    cin >> PerPackPrice;

    totalPrice = PerPackPrice * teaPacks;

    // apply 10% tax to the totalPrice
    totalPrice = totalPrice * 1.10;
    cout << "The final cost of the " << teaPacks << " teaPacks you order is :" << totalPrice << endl;

    /*
    ==================================
    Challenge 2: Assignment Operators
    ==================================
    */

    //int teaPacks; will not compile, twice in the same scope

    int teaBags;

    cout << "Enter the number of Tea Packs you have :";
    cin >> teaBags;

    if (teaBags < 20){
        teaBags += 10;
    }

    cout << "Total number of Tea Packs you have are :" << teaBags << endl;


    /*
    =============================================
    Challenge 3: Relational and Logical Operators
    =============================================
    */


    int cupsBought;
    float membershipYears;

    cout << "\nEnter number of cups you want to buy: ";
    cin >> cupsBought;

    cout << "Enter membership duration (years): ";
    cin >> membershipYears;

    if (cupsBought > 12 || membershipYears > 1){
        cout << "You qualify for a discount " << endl;
    }else{
        cout << "No discount available " << endl;
    }


    /*
    ==============================
    Challenge 4: Bitwise Operators
    ==============================
    */
    
    int stock = 1 | 2; // Green + black tea in stock
    int teatype;

    cout << "\nCheck tea availability\n";
    cout << "Enter tea type (1 = Green, 2 = Black, 4 = Oolong): ";
    cin >> teatype;

    if (stock & teatype){
        cout << "Tea is in stock " << endl;
    }else{
        cout << "Tea is NOT in stock " << endl;
    }
    return 0;
}