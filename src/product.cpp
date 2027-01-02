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


void displayProduct(const vector<Product>& inventory, int idx){
    
    cout << fixed << setprecision(2);
    cout << "Product ID: " << inventory[idx].id << endl;
    cout << "Name: " << inventory[idx].name << endl;
    cout << "Quantity: " << inventory[idx].quantity << endl;
    cout << "Price: R" << inventory[idx].price << endl;
    cout << "Reorder Level: " << inventory[idx].reorderLevel << endl;
}

//allow user to dynamically add products to inventory
void addProduct(vector<Product>& inventory){
    
    Product newProduct;

    cout << "- - - ADD NEW PRODUCT - - -" << endl;

    cout << "Enter product ID: ";
    cin >> newProduct.id;

    if(searchProduct(inventory, newProduct.id) != -1){
        cout << "Error: Product ID already exists." << endl;
        return;
    }

    if(newProduct.id <= 0){
        cout << "Invalid product ID." << endl;
        return;
    }

    cout << "Enter product name: ";
    cin.ignore();
    getline(cin, newProduct.name);

    cout << "Enter quantity: ";
    cin >> newProduct.quantity;

    cout << "Enter unit price: ";
    cin >> newProduct.price;

    cout << "Enter reorder level: ";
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
        cout << "No products available." << endl;
        return;
    }

    for (int i = 0; i < inventory.size(); i++){
        cout << "Product ID: " << inventory[i].id << endl;
        cout << "Name: " << inventory[i].name << endl;
        cout << "Quantity: " << inventory[i].quantity << endl;
        cout << "Price: R" << inventory[i].price << endl;
        cout << "Reorder Level: " << inventory[i].reorderLevel << endl;
    }
}


void findProduct(const vector<Product>& inventory){
    cout << "- - - SEARCH FOR PRODUCT - - -" << endl;
    cout << "Enter product ID: ";
    int productID;
    cin >> productID;

    int idx = searchProduct(inventory, productID);

    if (idx == -1){
        cout << "Product not found." << endl;
    }

    else{
        cout << "Product found." << endl;
        displayProduct(inventory, idx);
    }
}

void updateProduct(vector<Product>& inventory) {
    
    int id;
    cout << "Enter product ID: ";
    cin >> id;

    int idx = searchProduct(inventory, id);

    if (idx == -1){
        cout << "Product not found." << endl;
        return;
    }

    displayProduct(inventory, idx);

    cout << "Enter new product name: ";
    string newName;
    cin.ignore();
    getline(cin, newName);

    cout << "Enter new product quantity: ";
    int newQuantity;
    cin >> newQuantity;

    cout << "Enter new product price: ";
    double newPrice;
    cin >> newPrice;

    cout << "Enter new product reorder level: ";
    int newLevel;
    cin >> newLevel;


    if(newQuantity < 0 || newPrice < 0 || newLevel < 0){
        cout << "Error: Values cannot be negative." << endl;
        return;
    }

    inventory[idx].name = newName;
    inventory[idx].quantity = newQuantity;
    inventory[idx].price = newPrice;
    inventory[idx].reorderLevel = newLevel;

    cout << "Product updated successfully." << endl;

}


void deleteProduct(vector<Product>& inventory){

    cout << "- - - DELETE PRODUCT - - -" << endl;

    cout << "Enter product ID: ";
    int id;
    cin >> id;
    
    int idx = searchProduct(inventory, id);

    if(idx == -1){
        cout << "Product not found." << endl;
        return;
    }

    displayProduct(inventory, idx);

    char ans;
    cout <<"Are you sure you want to delete this product? (Y/N): ";
    cin >> ans;

    if(ans == 'Y' || ans == 'y'){
        inventory.erase(inventory.begin() + idx);
        cout << "Product deleted successfully." << endl;
    }

    else{
        cout <<"Deletion cancelled." << endl;
    }

}