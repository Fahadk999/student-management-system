#include <iostream>
#include <string>
#include <fstream> // For ofstream and ifstream classes for files
                   
using namespace std;

// Funtion Delaration for Appending & Reading from Files
void ReadFile (const string fileName);
void WriteToFile(ofstream& file);
// ------------------
// Ignore my code for now
// Make fucntions below





int main () {
    // File related variable & classes -> ** Uncomment below code to test file functinos **
    // string fileName = "students.txt"; 
    // ofstream file(fileName, ios::app); // Append mode
    // ------------------
    
    // You can also write code here...
    cout << "Hello world";

    
    // -----------
    // File testing -> ** Uncomment below code to test file fucntions **
    //WriteToFile(file);
    //file.flush();
    //ReadFile(fileName);
    //file.close(); // File close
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
// String Striping Fucntions
#include <cstring>
const std::string text = "Fahad Khan|20|33|44|55|";
void StripString () { // change name later...
    std::string list[5];
    int index = 0;
    std::string temp = "";
    for (int i = 0; i < text.size(); i++) {
        if (text[i] == '|') {
            list[index++] = temp; // add to list
            temp = ""; // reset string
        }
        else temp.push_back(text[i]); // append to string here
    }
    for (int i = 0; i < 5; i++) {
        std::cout << list[i] << '\n';     
    }
}
// ------------------
