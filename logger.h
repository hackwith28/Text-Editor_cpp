#ifndef LOGGER_H
#define LOGGER_H

#include <fstream>
#include <string>
#include <ctime>
using namespace std;

class Logger {
private:
    static string getTime() {
        time_t now = time(0);
        return string(ctime(&now));
    }

public:
    static void log(string msg) {
        ofstream file("editor_log.txt", ios::app);
        if (!file.is_open()) return;

        file << "[" << getTime() << "] " << msg << "\n";
    }
};

#endif
