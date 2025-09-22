#include <iostream>
using namespace std;

int main() {
    int numberOfCattle;
    
    cout << "==========================================" << endl;
    cout << "   	 KHOMO TSA BOHALI 		   " << endl;
    cout << "==========================================" << endl;
    
    cout << "Enter the number of cattle: ";
    cin >> numberOfCattle;
    
    // Input validation
    if (numberOfCattle < 0) {
        cout << "Error: Number of cattle cannot be negative." << endl;
        return 1;
    }
    
    cout << "\nClassification Result:" << endl;
    cout << "----------------------" << endl;
    
    if (numberOfCattle == 0) {
        cout << "No cattle owned." << endl;
    }
    else if (numberOfCattle < 10) {
        cout << "Status: Not enough for bohali" << endl;
        cout << "Description: This is considered insufficient for traditional bohali (dowry) requirements." << endl;
    }
    else if (numberOfCattle <= 50) {
        cout << "Status: Small herd" << endl;
        cout << "Description: This is a modest herd size." << endl;
    }
    else {
        cout << "Status: Wealthy cattle owner" << endl;
        cout << "Description: This represents substantial wealth in cattle ownership." << endl;
    }
    
    cout << "Number of cattle: " << numberOfCattle << endl;
    
    return 0;
}