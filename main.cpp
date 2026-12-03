#include <iostream>
#include <string>
#include <fstream> // For ofstream and ifstream classes for files
                   
using namespace std;

// Funtion Delaration for Appending & Reading from Files
void ReadFile (string fileName);
void WriteToFile(ofstream& file);
// ------------------
// Ignore my code for now
// Make fucntions below





int main () {
    // File related variable & classes
    string fileName = "students.txt"; 
    ofstream file(fileName, ios::app); // Append mode
    // ------------------
    
    // You can also write code here...
    cout << "Hello world";

    
    // -----------
    file.close(); // File close
    return 0;
}





// File Appending & Reading Functions
void ReadFile (string fileName) {
    ifstream file(fileName);
    string line;
    while (getline(cin, line)) {
        cout << line << '\n';
    }
}
void WriteToFile(ofstream& file) {
    string line;
    cout << "Enter Line to append to file below.\nLine: ";
    while (getline(cin, line)) {
        file << line;
    }
}
// ------------------
