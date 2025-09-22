#include <iostream>
using namespace std;

void Mokorotlo(int n) {
    for (int i = 1; i <= n; i++) {
        for (int space = 1; space <= n - i; space++) {
            cout << " ";
        }
        for (int star = 1; star <= (2 * i - 1); star++) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    int height;
    char continueChoice;
    
    cout << "	MOKOROTLO O MOTLE			" << endl;
    cout << "=========================================" << endl;
    
    do {
        cout << "\nEnter the height of the triangle (1-20 recommended): ";
        cin >> height;
        
        if (height <= 0) {
            cout << "Invalid input! Height must be positive." << endl;
            continue;
        }
        
        cout << "\nEMANYANA...\n" << endl;
        Mokorotlo(height);
        
        cout << "\nU batla ho etsa mokorotlo o mong? (y/n): ";
        cin >> continueChoice;
        
    } while (continueChoice == 'y' || continueChoice == 'Y');
    
    cout << "\n RE LEBOHELA T'SEBELISO EA HAU YA MOKOROTLO GENERATOR!" << endl;
    
    return 0;
}