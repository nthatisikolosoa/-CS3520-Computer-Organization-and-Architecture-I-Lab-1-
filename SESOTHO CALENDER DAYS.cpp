#include <iostream>
#include <string>
using namespace std;

int main() {
    int dayNumber;
    
    cout << "==================================================" << endl;
    cout << "           SESOTHO CALENDER DAYS           " << endl;
    cout << "==================================================" << endl;
    cout << "Days of the week in Sesotho:" << endl;
    cout << "1 - Mantaha (Monday)" << endl;
    cout << "2 - Labobedi (Tuesday)" << endl;
    cout << "3 - Laboraro (Wednesday)" << endl;
    cout << "4 - Labone (Thursday)" << endl;
    cout << "5 - Labohlano (Friday)" << endl;
    cout << "6 - Moqebelo (Saturday)" << endl;
    cout << "7 - Sontaha (Sunday)" << endl;
    cout << "==================================================" << endl;
    
    cout << "\nEnter a number (1-7): ";
    cin >> dayNumber;
    
    if (dayNumber < 1 || dayNumber > 7) {
        cout << "\n? Error: " << dayNumber << " is invalid!" << endl;
        cout << "Please enter a number between 1 and 7." << endl;
        return 1;
    }
    
    string sesothoName, englishName;
    
    switch(dayNumber) {
        case 1:
            sesothoName = "Mantaha";
            englishName = "Monday";
            break;
        case 2:
            sesothoName = "Labobedi";
            englishName = "Tuesday";
            break;
        case 3:
            sesothoName = "Laboraro";
            englishName = "Wednesday";
            break;
        case 4:
            sesothoName = "Labone";
            englishName = "Thursday";
            break;
        case 5:
            sesothoName = "Labohlano";
            englishName = "Friday";
            break;
        case 6:
            sesothoName = "Moqebelo";
            englishName = "Saturday";
            break;
        case 7:
            sesothoName = "Sontaha";
            englishName = "Sunday";
            break;
    }
    
    cout << "\n? Conversion Successful!" << endl;
    cout << "==================================================" << endl;
    cout << "Number: " << dayNumber << endl;
    cout << "Sesotho: " << sesothoName << endl;
    cout << "English: " << englishName << endl;
    cout << "==================================================" << endl;
    
    return 0;
}