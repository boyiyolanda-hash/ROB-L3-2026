#include <iostream>
#include <string>
using namespace std;

int main() {
    const int MAX = 50;

    int OrderIDs[MAX] = {101,102,103,104,105,106,107,108,109,110};
    string CustomerNames[MAX] = {
        "Thabo","Lerato","Nomvula","Sipho","Bongani",
        "Lindiwe","Jabulani","Ayanda","Kgosi","Refilwe"
    };
    int MagwinyasOrdered[MAX] = {3,5,2,4,6,1,3,2,6,4};
    float TotalCost[MAX] = {
        15.75,30.50,10.00,22.00,40.25,
        5.50,18.00,12.75,28.00,24.50
    };

    int countOrders = 10;
    int option;

    do {
        cout << "\n==== Magwinya Magic System ====\n";
        cout << "1. Add New Order\n";
        cout << "2. Display All Orders\n";
        cout << "3. Find Order by ID\n";
        cout << "4. Calculate Total Revenue\n";
        cout << "5. Exit\n";
        cout << "Enter option: ";
        cin >> option;

        if(option == 1) {
            // Add New Order
            if(countOrders >= MAX) {
                cout << "Sorry, order list is full!\n";
            } else {
                int newID, number;
                string name;
                float pricePerMagwinya = 5.25; // R5.25 each

                cout << "Enter Order ID: ";
                cin >> newID;

                // Check if ID already exists
                bool exists = false;
                for(int i = 0; i < countOrders; i++) {
                    if(OrderIDs[i] == newID) {
                        exists = true;
                        break;
                    }
                }
                if(exists) {
                    cout << "Order ID already exists!\n";
                } else {
                    cout << "Enter Customer Name: ";
                    cin >> ws; // clear buffer
                    getline(cin, name);
                    cout << "Enter number of Magwinyas ordered: ";
                    cin >> number;

                    OrderIDs[countOrders] = newID;
                    CustomerNames[countOrders] = name;
                    MagwinyasOrdered[countOrders] = number;
                    TotalCost[countOrders] = number * pricePerMagwinya;
                    countOrders++;
                    cout << "Order added successfully! Total: R" << TotalCost[countOrders-1] << endl;
                }
            }
        }
        else if(option == 2) {
            // Display All Orders
            cout << "\n--- All Orders ---\n";
            cout << "ID\tCustomer\tnumber\tTotal Cost\n";
            cout << "--------------------------------\n";
            for(int i = 0; i < countOrders; i++) {
                cout << OrderIDs[i] << "\t" << CustomerNames[i] << "\t\t"
                     << MagwinyasOrdered[i] << "\tR" << TotalCost[i] << endl;
            }
        }
        else if(option == 3) {
            // Find Order by ID
            int searchID;
            bool found = false;
            cout << "Enter Order ID to search: ";
            cin >> searchID;

            for(int i = 0; i < countOrders; i++) {
                if(OrderIDs[i] == searchID) {
                    cout << "\nOrder Found!\n";
                    cout << "ID: " << OrderIDs[i] << endl;
                    cout << "Customer: " << CustomerNames[i] << endl;
                    cout << "Magwinyas: " << MagwinyasOrdered[i] << endl;
                    cout << "Total Cost: R" << TotalCost[i] << endl;
                    found = true;
                    break;
                }
            }
            if(!found) cout << "Order ID not found.\n";
        }
        else if(option == 4) {
            // Calculate Total Revenue
            float totalRevenue = 0;
            for(int i = 0; i < countOrders; i++) {
                totalRevenue += TotalCost[i];
            }
            cout << "Total Revenue from all orders: R" << totalRevenue << endl;
        }
        else if(option == 5) {
            cout << "Thank you for using Magwinya Magic System. Goodbye!\n";
        }
        else {
            cout << "Invalid option. Try again.\n";
        }
    } while(option!= 5);

    return 0;
}
