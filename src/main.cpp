#include <iostream>
#include <string>
#include <vector>

using namespace std;

//Product Blueprint
struct Product{
    int id;
    string name;
    int quantity;
    double price;
    int reorderLevel;
};

int main(){
    // inventory stores products
    vector<Product> inventory;

    //creates an actual product
    Product laptop;

    // "." accesses a member of Product
    laptop.id = 101;
    laptop.name = "Laptop";
    laptop.quantity = 15;
    laptop.price = 12000.00;
    laptop.reorderLevel = 5;

    //add product to inventory
    inventory.push_back(laptop); // inventory[0]

    //
    Product keyboard;

    keyboard.id = 102;
    keyboard.name = "Keyboard";
    keyboard.quantity = 40;
    keyboard.price = 450.00;
    keyboard.reorderLevel = 10;

    inventory.push_back(keyboard); // inventory[1]

    //
    Product mouse;

    mouse.id = 103;
    mouse.name = "Mouse";
    mouse.quantity = 8;
    mouse.price = 250.00;
    mouse.reorderLevel = 5;

    inventory.push_back(mouse); // inventory[2]

    //display inventory
    cout << "WAREHOUSE INVENTORY" << endl;
    cout << "_ _ _ _ _ _ _ _ _ _ " << endl;

    for(int i = 0; i < inventory.size(); i++){
        cout << "Product ID: " << inventory[i].id << endl;
        cout << "Name: " << inventory[i].name << endl;
        cout << "Quantity: " << inventory[i].quantity << endl;
        cout << "Price: R" << inventory[i].price<< endl;
    }
    
    return 0;
}