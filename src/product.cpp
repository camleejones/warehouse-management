#include "product.h"
#include <iomanip>

//return index of product
int searchProduct(const vector<Product>& inventory, int id){
    
    for(int i = 0; i < inventory.size(); i++){
        if(inventory[i].id == id){
            return i;
        }
    }
    return -1;
}


//allow user to dynamically add products to inventory
void addProduct(vector<Product>& inventory){
    
    Product newProduct;

    cout << "- - - ADD NEW PRODUCT - - -" << endl;

    cout << "Enter product ID: " << endl;
    cin >> newProduct.id;

    if(searchProduct(inventory, newProduct.id) != -1){
        cout << "Error: Product ID already exists." << endl;
        return;
    }

    if(newProduct.id <= 0){
        cout << "Invalid product ID." << endl;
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
    cout << fixed << setprecision(2);

    if(inventory.empty()){
        cout << "No products available" << endl;
        return;
    }

    for (int i = 0; i < inventory.size(); i++){
        cout << "Product ID: " << inventory[i].id << endl;
        cout << "Name: " << inventory[i].name << endl;
        cout << "Quantity: " << inventory[i].quantity << endl;
        cout << "Price: R" << inventory[i].price<< endl;
        cout << "Reorder Level: " << inventory[i].reorderLevel << endl;
    }
}


void findProduct(const vector<Product> inventory){
    cout << "- - - SEARCH FOR PRODUCT - - -" << endl;
    cout << "Enter product ID: " << endl;
    int productID;
    cin >> productID;

    int idx = searchProduct(inventory, productID);

    if (idx == -1){
        cout << "Product not found." << endl;
    }

    else{
        cout << "Product found." << endl;
        cout << "Product ID: " << inventory[idx].id << endl;
        cout << "Name: " << inventory[idx].name << endl;
        cout << "Quantity: " << inventory[idx].quantity << endl;
        cout << "Price: R" << inventory[idx].price << endl;
        cout << "Reorder Level: " << inventory[idx].reorderLevel << endl;
    }
}