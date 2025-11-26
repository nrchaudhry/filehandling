#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream file("e:\\data.txt");   // create/open file
    
    if (file.is_open()) {
        file << "Hello, this is a my test.\n";
        file << "Writing to a file in C++.";
        file.close();            // close the file
        cout << "File written successfully.";
    } else {
        cout << "Error opening file!";
    }
    return 0;
}