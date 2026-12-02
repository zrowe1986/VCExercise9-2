// Exercise 9 - Part 2
// Tool crib log that runs until the attendant types DONE

#include <iostream>   // cin, cout
#include <string>     // string, getline
using namespace std;

int main()
{
    // Variables to hold one entry at a time
    string toolName, dateOut, person;

    // Counts how many tools were logged
    int count = 0;

    // Loop forever; we exit manually with break
    while (true)
    {
        // The tool name doubles as the stop signal (sentinel value)
        cout << "Tool name (type DONE to stop): ";
        getline(cin, toolName);

        // If the attendant typed DONE, leave the loop
        if (toolName == "DONE" || toolName == "done")
            break;

        cout << "Date taken out: ";
        getline(cin, dateOut);

        cout << "Person responsible: ";
        getline(cin, person);

        // One more entry logged
        count++;

        // Print the entry back to the screen
        cout << endl << "Tool:   " << toolName << endl;
        cout << "Date:   " << dateOut << endl;
        cout << "Person: " << person << endl << endl;
    }

    // Show the total after the attendant stops
    cout << count << " tool(s) logged." << endl;
    return 0;   // 0 means the program ended normally
}