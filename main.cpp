#include <iostream>
#include <string>
#include <fstream> // For ofstream and ifstream classes for files
                   
using namespace std;

// Funtion Delaration for Appending & Reading from Files
void ReadFile (const string& fileName);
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
    // File testing
    WriteToFile(file);
    file.flush();
    ReadFile(fileName);
    file.close(); // File close
    return 0;
}





// File Appending & Reading Functions
void ReadFile (const string& fileName) {
    ifstream file(fileName);
    string line;
    while (getline(file, line)) {
        cout << line << '\n';
    }
}
void WriteToFile(ofstream& file) {
    string line;
    cout << "Enter Line to append to file below, Type (exit) when done.\nLine: ";
    while (true) {
        if (!getline(cin, line) || line == "exit") break;
        file << line << '\n';
    }
}
// ------------------
