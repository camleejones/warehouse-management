#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>
#include  <vector>

using namespace std;

struct Product{
    int id;
    string name;
    int quantity;
    double price;
    int reorderLevel;
};


// FUNCTION DECLARATIONS //
int searchProduct(const vector<Product>& inventory, int id);


void displayProduct(const vector<Product>& inventory, int idx);


void addProduct(vector<Product>& inventory);


void displayInventory(const vector<Product>& inventory);


void findProduct(const vector<Product>& inventory);


void updateProduct(vector<Product>& inventory);


void deleteProduct(vector<Product>& inventory);


#endif
