#ifndef STACK_H
#define STACK_H

#include <vector>
#include <string>
using namespace std;

class Stack {
private:
    vector<string> items;

public:
    void push(string item) {
        items.push_back(item);
    }

    string pop() {
        if (items.empty()) return "";
        string top = items.back();
        items.pop_back();
        return top;
    }

    bool isEmpty() {
        return items.empty();
    }

    void clear() {
        items.clear();
    }
};

#endif
