#include <iostream>
#include <string>

using namespace std;

// Node structure representing each product in the inventory
struct Product {
    int id;
    string name;
    int stockQuantity;
    Product* next; // Pointer to the next product in the chain
};

class Inventory {
private:
    Product* head; // Start of the linked list

public:
    Inventory() { head = NULL; }

    // Adds a new product to the beginning of the list (O(1) complexity)
    void addProduct(int id, string name, int quantity) {
        Product* newProduct = new Product;
        newProduct->id = id;
        newProduct->name = name;
        newProduct->stockQuantity = quantity;
        newProduct->next = head;
        head = newProduct;
        cout << "Product added successfully: " << name << endl;
    }

    // Traverses the list and displays all stock items
    void displayInventory() {
        Product* temp = head;
        cout << "\n--- Current Inventory Status ---\n";
        while (temp != NULL) {
            cout << "ID: " << temp->id << " | Name: " << temp->name 
                 << " | Quantity: " << temp->stockQuantity << endl;
            temp = temp->next;
        }
    }
};

int main() {
    Inventory myStore;
    
    // Sample data entries
    myStore.addProduct(101, "Wireless Headphones", 50);
    myStore.addProduct(102, "Smart Watch", 20);
    
    myStore.displayInventory();

    return 0;
}
