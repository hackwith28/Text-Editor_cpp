#ifndef FILE_MANAGER_H
#define FILE_MANAGER_H

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

using namespace std;

class FileManager {
public:
    static string readFile(const string& filename) {
        ifstream file(filename);

        if (!file.is_open()) {
            cerr << "Error opening file: " << filename << endl;
            return "";
        }

        stringstream buffer;
        buffer << file.rdbuf();

        file.close();
        return buffer.str();
    }

    static void writeFile(const string& filename, const string& content) {
        ofstream file(filename);

        if (!file.is_open()) {
            cerr << "Error writing file: " << filename << endl;
            return;
        }

        file << content;
        file.close();

        cout << "File saved successfully\n";
    }
};

#endif