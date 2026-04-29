#include <iostream>
#include <string>
#include <chrono>
#include "editor.h"

using namespace std;
using namespace std::chrono;

int main() {
    Editor editor;
    int choice;
    string input, filename;

    while (true) {
        cout << "\n1.Insert\n2.Undo\n3.Redo\n4.Display\n5.Save\n6.Load\n7.Exit\n8.Suggest\n";
        cin >> choice;
        cin.ignore(); // 🔥 IMPORTANT

        switch (choice) {

            case 1:
            {
                cout << "Enter text: ";
                getline(cin, input);

                auto start = high_resolution_clock::now();
                editor.insert(input);
                auto end = high_resolution_clock::now();

                auto duration = duration_cast<microseconds>(end - start);
                cout << "Insert latency: " << duration.count() << " microseconds\n";
                break;
            }

            case 2:
            {
                auto start = high_resolution_clock::now();
                editor.undo();
                auto end = high_resolution_clock::now();

                auto duration = duration_cast<microseconds>(end - start);
                cout << "Undo latency: " << duration.count() << " microseconds\n";
                break;
            }

            case 3:
            {
                auto start = high_resolution_clock::now();
                editor.redo();
                auto end = high_resolution_clock::now();

                auto duration = duration_cast<microseconds>(end - start);
                cout << "Redo latency: " << duration.count() << " microseconds\n";
                break;
            }

            case 4:
                editor.display();
                break;

            case 5:
                cout << "Filename: ";
                getline(cin, filename);
                editor.save(filename);
                break;

            case 6:
                cout << "Filename: ";
                getline(cin, filename);
                editor.load(filename);
                break;

            case 7:
                return 0;

            case 8:
            {
                cout << "Enter prefix: ";
                getline(cin, input);

                // 🔥 Measure ONLY logic
                auto start = high_resolution_clock::now();
                vector<string> words = editor.getSuggestions(input);
                auto end = high_resolution_clock::now();

                // print AFTER measurement
                if (words.empty()) {
                    cout << "No suggestions found\n";
                } else {
                    cout << "Suggestions:\n";
                    for (auto &w : words) {
                        cout << w << endl;
                    }
                }

                auto duration = duration_cast<microseconds>(end - start);
                cout << "Suggest latency: " << duration.count() << " microseconds\n";

                break;
            }

            default:
                cout << "Invalid choice\n";
        }
    }
}