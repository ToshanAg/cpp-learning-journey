#include <iostream>
#include <vector>
#include <deque>
#include <list>
#include <set>
#include <ctime>
#include <string>
#include <map>
#include <unordered_map>
#include <unordered_set>


using namespace std;



struct Product{
    int productID;
    string name;
    string category;
};

struct Order{
    int orderID;
    int ProductID;
    int quantity;
    string customerID;
    time_t orderDate;
};


int main() {

    vector<Product> products = {
        {101, "Laptop", "Electronics"},
        {102, "SmartPhone", "Electronics"},
        {103, "Coffe Maker", "Kitchen"},
        {104, "Blender", "Kitchen"},
        {105, "Desk lamp", "Home"},
    };


    deque<string> recentCustomers = {"C001", "C002", "C003"};

    recentCustomers.push_back("C004");
    recentCustomers.push_front("C005");

    list<Order> orderHistory;

    orderHistory.push_back({1, 101, 3, "C001", time(0)});
    orderHistory.push_back({2, 102, 1, "C002", time(0)});
    orderHistory.push_back({3, 103, 1, "C003", time(0)});

    set<string> categories;

    for (const auto &product: products){
        categories.insert(product.category);
    }

    //Map -> key value pair
    map<int, int> productStock = {
        {101, 10},
        {102, 20},
        {103, 15},
        {104, 5},
        {105, 7},
    };

    multimap<string, Order> customerOrders;
    for (const auto &order: orderHistory){
        customerOrders.insert({order.customerID, order});
    }

    unordered_map<string, string> customerData = {
        {"C001", "Alice"},
        {"C002", "memoy"},
        {"C003", "toshan"},
        {"C004", "atharva"},
        {"C005", "gond"},
    };

    unordered_set<int> uniqueProductIDs;

    for (const auto &product: products){
        uniqueProductIDs.insert(product.productID);
    }

  return 0;
}