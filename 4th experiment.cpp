#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>

using namespace std;

// Function to check if the string is a valid variable name
bool isValidVariable(const string& var) {
    // A valid variable cannot be empty
    if (var.empty()) {
        return false;
    }

    // Grammar Rule 1: The first character MUST be a letter
    if (!isalpha(var[0])) {
        return false;
    }

    // Grammar Rule 2: Subsequent characters can be letters or digits
    for (size_t i = 1; i < var.length(); i++) {
        if (!isalnum(var[i])) {
            return false;
        }
    }

    return true;
}

int main() {
    string input_var;

    cout << "Enter the variable:\n";
    cin >> input_var;

    // Check the variable against our rules
    if (isValidVariable(input_var)) {
        cout << "Valid variable\n";
    } else {
        cout << "Invalid variable\n";
    }

    return 0;
}
