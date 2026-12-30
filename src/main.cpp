#include "product.h"


//menu
int main(){

    vector<Product> inventory;

    int choice;

    do{
        cout << "1 Add Product" << endl;
        cout << "2 View Inventory" << endl;
        cout << "3 Search Product" << endl;
        cout << "4 Update Product" << endl;
        cout << "5 Exit" << endl;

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
                findProduct(inventory);
                break;

            case 4:
                updateProduct(inventory);
                break;
            
            case 5:
                cout << "Exiting system ..." << endl;
                break;

            default:
            cout << "Invalid choice." << endl;
        }
    } while(choice != 5);

    return 0;
}