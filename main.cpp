#include <iostream>
using namespace std;

// Function to display SCM phases
void showSCMPhases() {
    cout << "----- Software Configuration Management (SCM) Phases -----\n\n";
    cout << "1. Configuration Identification\n";
    cout << "2. Configuration Control\n";
    cout << "3. Status Accounting\n";
    cout << "4. Verification & Audit\n";
    cout << "5. Release Management\n";
    cout << "\n---------------------------------------------------------\n";
}

int main() {
    cout << "Welcome to SCM Demonstration Program\n\n";

    showSCMPhases();

    cout << "\nProgram executed successfully.\n";
    return 0;
}
