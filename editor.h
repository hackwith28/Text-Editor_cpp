#ifndef EDITOR_H
#define EDITOR_H

#include <iostream>
#include <string>
#include <vector>
#include "stack.h"
#include "file_manager.h"
#include "logger.h"
#include "trie.h"

using namespace std;

class Editor {
private:
    string text;
    Stack undoStack;
    Stack redoStack;
    Trie dictionary;

public:
    void insert(string input) {
        undoStack.push(text);
        text += input;
        redoStack.clear();
        Logger::log("Insert operation");

        // Insert words into Trie
        string word = "";
        for (char c : input) {
            if (c == ' ') {
                if (!word.empty()) {
                    dictionary.insert(word);
                    word = "";
                }
            } else {
                word += c;
            }
        }
        if (!word.empty()) dictionary.insert(word);
    }

    void undo() {
        if (!undoStack.isEmpty()) {
            redoStack.push(text);
            text = undoStack.pop();
            Logger::log("Undo operation");
        }
    }

    void redo() {
        if (!redoStack.isEmpty()) {
            undoStack.push(text);
            text = redoStack.pop();
            Logger::log("Redo operation");
        }
    }

    void display() {
        cout << "Text: " << text << endl;
    }

    void save(string filename) {
        FileManager::writeFile(filename, text);
        Logger::log("Saved file: " + filename);
    }

    void load(string filename) {
        text = FileManager::readFile(filename);
        Logger::log("Loaded file: " + filename);
    }

    // 🔥 NEW: return suggestions (NO printing here)
    vector<string> getSuggestions(string prefix) {
        return dictionary.suggest(prefix);
    }
};

#endif