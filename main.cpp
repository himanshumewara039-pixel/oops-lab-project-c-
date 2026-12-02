#include <iostream>
#include <string>
using namespace std;

// Item Class
class Item {
public:
    string name;
    int quantity;

    Item() {
        name = "";
        quantity = 0;
    }

    Item(string n, int q) {
        name = n;
        quantity = q;
    }

    void display() {
        cout << name << " - Quantity: " << quantity << endl;
    }
};

// Order Class
class Order {
private:
    int itemCount;
    Item* items;
    string notes;
    string status;

public:

    // Default Constructor
    Order() {
        itemCount = 0;
        items = nullptr;
        notes = "No notes";
        status = "Placed";

        cout << "Default Constructor Called" << endl;
    }

    // Parameterized Constructor
    Order(Item arr[], int n, string note) {
        itemCount = n;
        items = new Item[itemCount];

        for (int i = 0; i < itemCount; i++) {
            items[i] = arr[i];
        }

        notes = note;
        status = "Placed";

        cout << "Parameterized Constructor Called" << endl;
    }

    // Copy Constructor (Deep Copy)
    Order(const Order& obj) {
        itemCount = obj.itemCount;

        items = new Item[itemCount];

        for (int i = 0; i < itemCount; i++) {
            items[i] = obj.items[i];
        }

        notes = obj.notes;
        status = obj.status;

        cout << "Copy Constructor Called" << endl;
    }

    // Destructor
    ~Order() {
        delete[] items;
        cout << "Destructor Called" << endl;
    }

    // Add Item
    void addItem(string name, int quantity) {

        Item* temp = new Item[itemCount + 1];

        for (int i = 0; i < itemCount; i++) {
            temp[i] = items[i];
        }

        temp[itemCount] = Item(name, quantity);

        delete[] items;

        items = temp;
        itemCount++;

        cout << "Item Added Successfully!" << endl;
    }

    // Display Items
    void displayItems() {

        if (itemCount == 0) {
            cout << "No Items Found!" << endl;
            return;
        }

        cout << "\n----- ORDER ITEMS -----\n";

        for (int i = 0; i < itemCount; i++) {
            cout << i + 1 << ". ";
            items[i].display();
        }
    }

    // Update Quantity
    void updateQuantity(int index, int quantity) {

        if (index < 1 || index > itemCount) {
            cout << "Invalid Item Number!" << endl;
            return;
        }

        if (quantity <= 0) {
            cout << "Quantity must be greater than zero!" << endl;
            return;
        }

        items[index - 1].quantity = quantity;

        cout << "Quantity Updated Successfully!" << endl;
    }

    // Remove Item
    void removeItem(int index) {

        if (index < 1 || index > itemCount) {
            cout << "Invalid Item Number!" << endl;
            return;
        }

        Item* temp = new Item[itemCount - 1];

        int j = 0;

        for (int i = 0; i < itemCount; i++) {

            if (i != index - 1) {
                temp[j] = items[i];
                j++;
            }
        }

        delete[] items;

        items = temp;
        itemCount--;

        cout << "Item Removed Successfully!" << endl;
    }

    // Update Order Notes
    void updateNotes(string note) {
        notes = note;
        cout << "Notes Updated Successfully!" << endl;
    }

    // Update Order Status
    void updateStatus(string s) {
        status = s;
        cout << "Order Status Updated Successfully!" << endl;
    }

    // Display Complete Order
    void displayOrder() {

        cout << "\n========== ORDER DETAILS ==========\n";

        displayItems();

        cout << "Order Notes: " << notes << endl;
        cout << "Order Status: " << status << endl;

        cout << "===================================\n";
    }

    // Assignment Operator (Deep Copy)
    Order& operator=(const Order& obj) {

        if (this != &obj) {

            delete[] items;

            itemCount = obj.itemCount;

            items = new Item[itemCount];

            for (int i = 0; i < itemCount; i++) {
                items[i] = obj.items[i];
            }

            notes = obj.notes;
            status = obj.status;
        }

        return *this;
    }
};

// Main Function
int main() {

    Order order;

    int choice;
    int index;
    int quantity;

    string name;
    string note;
    string status;

    do {

        cout << "\n========== ORDER MANAGEMENT SYSTEM ==========\n";

        cout << "1. Add Item\n";
        cout << "2. Display Items\n";
        cout << "3. Update Quantity\n";
        cout << "4. Remove Item\n";
        cout << "5. Update Order Notes\n";
        cout << "6. Update Order Status\n";
        cout << "7. Display Complete Order\n";
        cout << "8. Create Order Copy\n";
        cout << "9. Exit\n";

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Enter Item Name: ";
            cin >> ws;
            getline(cin, name);

            cout << "Enter Quantity: ";
            cin >> quantity;

            if (quantity <= 0) {
                cout << "Invalid Quantity!" << endl;
            }
            else {
                order.addItem(name, quantity);
            }
            break;

        case 2:
            order.displayItems();
            break;

        case 3:
            cout << "Enter Item Number: ";
            cin >> index;

            cout << "Enter New Quantity: ";
            cin >> quantity;

            order.updateQuantity(index, quantity);
            break;

        case 4:
            cout << "Enter Item Number to Remove: ";
            cin >> index;

            order.removeItem(index);
            break;

        case 5:
            cout << "Enter New Notes: ";
            cin >> ws;
            getline(cin, note);

            order.updateNotes(note);
            break;

        case 6:
            cout << "Enter New Status: ";
            cin >> ws;
            getline(cin, status);

            order.updateStatus(status);
            break;

        case 7:
            order.displayOrder();
            break;

        case 8: {
            Order copyOrder(order);

            cout << "\nOrder Copied Successfully!\n";

            copyOrder.displayOrder();
            break;
        }

        case 9:
            cout << "Thank You For Using Order Management System!"
                 << endl;
            break;

        default:
            cout << "Invalid Choice! Try Again." << endl;
        }

    } while (choice != 9);

    return 0;
}