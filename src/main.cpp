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

//check if product alraedy exists in inventory
bool productExists(const vector<Product>& inventory, int id){
    for(int i = 0; i < inventory.size(); i++){ //linear search
        if(inventory[i].id == id){
            return true;
        }
    }

    return false;
}



//allow user to dynamically add products to inventory
void addProduct(vector<Product>& inventory){
    Product newProduct;

    cout << "- - - ADD NEW PRODUCT - - -" << endl;

    cout << "Enter product ID: " << endl;
    cin >> newProduct.id;

    if(productExists(inventory, newProduct.id)){
        cout << "Error: Product ID already exists." << endl;
        return;
    }

    cout << "Enter product name: " << endl;
    cin.ignore();
    getline(cin, newProduct.name);

    cout << "Enter quantity: " << endl;
    cin >> newProduct.quantity;

    cout << "Enter unit price: " << endl;
    cin >> newProduct.price;

    cout << "Enter reorder level: " << endl;
    cin >> newProduct.reorderLevel;

    if(newProduct.quantity < 0 || newProduct.price < 0 || newProduct.reorderLevel < 0){
        cout << "Error: Values cannot be negative." << endl;
        return;
    }

    inventory.push_back(newProduct);

    cout << "Product added successfully!" << endl;
}


void displayInventory(const vector<Product>& inventory){
    cout << "- - - WAREHOUSE INVENTORY - - -" << endl;

    if(inventory.empty()){
        cout << "No products available" << endl;
        return;
    }

    for (int i = 0; i < inventory.size(); i++){
        cout << "Product ID: " << inventory[i].id << endl;
        cout << "Name: " << inventory[i].name << endl;
        cout << "Quantity: " << inventory[i].quantity << endl;
        cout << "Price: R" << inventory[i].price<< endl;
    }
}


int main(){
//menu
    vector<Product> inventory;

    int choice;

    do{
        cout << "1. Add Product" << endl;
        cout << "2. View Inventory" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter your choice: " << endl;
        cin >> choice;

        switch (choice){
            case 1:
                addProduct(inventory);
                break;

            case 2:
                displayInventory(inventory);
                break;

            case 3:
                cout << "Exiting system ..." << endl;
                break;

            default:
            cout << "Invalid choice." << endl;
        }
    } while(choice != 3);

    return 0;
}