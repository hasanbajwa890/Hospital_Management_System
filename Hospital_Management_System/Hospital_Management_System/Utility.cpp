#include "Utility.h"                    
#include <iostream>                        
#ifdef _WIN32                              
#include <windows.h>                     
#endif   

using namespace std;  

namespace Utility {  

    void clearScreen() {                  // Screen clear karne wala function
#ifdef _WIN32                             // Agar Windows system ho
        system("cls");                    // Windows me screen clear karne ka command
#else                                     // Agar Windows ke ilawa koi aur OS ho
        system("clear");                  // Linux / Mac me screen clear karne ka command
#endif                                    // OS condition ka end
    }                                     // clearScreen function ka end

    void pause() {                        // Program ko temporarily pause karne wala function
        cout << "\nPress ENTER to continue..."; // User ko ENTER press karne ka message
        cin.ignore();                     // Input buffer me jo extra data ho usay ignore karta hai
        cin.get();                        // ENTER key ka wait karta hai
    }                                    // pause function ka end

    void header(const string& title) {    // Header print karne wala function, title parameter ke sath
        clearScreen();                    // Sab se pehle screen clear karta hai
        cout << "========================================\n"; // Header ki upper line
        cout << "   " << title << "\n";   // Title print karta hai
        cout << "========================================\n\n"; // Header ki lower line
    }                                     // header function ka end

    bool confirm(const string& message) { // Yes/No confirmation lene wala function
        char ch;                          // User ka input store karne ke liye character
        cout << message << " (y/n): ";    // User ko y ya n enter karne ka message
        cin >> ch;                        // User ka input read karta hai

        cin.ignore();                     // Extra newline character ko clear karta hai

        return (ch == 'y' || ch == 'Y');  // Agar user y ya Y likhe to true return karega
    }                                     // confirm function ka end

} // namespace Utility ka end
