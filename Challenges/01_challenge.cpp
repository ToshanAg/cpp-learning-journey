#include <iostream>
#include <string>

using namespace std;
int main(){

    /*
    =======================
    Challenge 1: Tea Info
    =======================
    */

    string teaType = "Masala Chai";
    float pricePerKg = 450.75f;
    char rating = 'A';

    cout << "--- TEA Information --- \n";
    cout << "Tea Type: \"" << teaType << "\n";
    cout << "Price per Kg: " << pricePerKg << "\n";
    cout << "Rating: " << rating << "\n\n";


    /*
    =========================
    Challenge 2: Modify Price
    =========================
    */

    float basePrice;
    cout << "Enter base price of tea: ";
    cin >> basePrice;

    float increasedPrice = basePrice * 1.10f; //10% increase
    int roundedPrice = static_cast<int>(increasedPrice + 0.5f);

    cout << "Price after 10\% increase (rounded): " << roundedPrice << "\n\n";
    
    
    /* 
    =========================
    Challenge 3: Favorite Tea
    =========================
    */

    cin.ignore(); // clears leftover newline from previous cin

    string favoriteTea;
    int cups;

    cout << "Enter your favorite Tea: ";
    getline(cin, favoriteTea);

    cout << "How many cups would you like? ";
    cin >> cups;

    cout << "\nYou ordered " << cups << " cups of " << favoriteTea << ". Enjoy!\n";

    return 0;
}