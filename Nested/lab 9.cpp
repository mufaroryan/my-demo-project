#include <iostream>
#include <limits>
using namespace std;

int main() {
    int empNum;
    double gross, state, federal, fica;
    double totalGross = 0.0, totalState = 0.0, totalFederal = 0.0,
           totalFica = 0.0, totalNet = 0.0;

    cout << "Enter employee number (0 to quit): ";
    cin >> empNum;

    while (empNum != 0) {

        // Re-enter whole employee if any validation fails
        bool valid = false;
        while (!valid) {
            // Gross pay
            cout << "Enter gross pay: ";
            cin >> gross;
            while (gross < 0) {
                cout << "ERROR: Gross pay cannot be negative. Re-enter: ";
                cin >> gross;
            }

            // State tax
            cout << "Enter state tax: ";
            cin >> state;
            while (state < 0 || state > gross) {
                cout << "ERROR: State tax must be between 0 and gross pay. Re-enter: ";
                cin >> state;
            }

            // Federal tax
            cout << "Enter federal tax: ";
            cin >> federal;
            while (federal < 0 || federal > gross) {
                cout << "ERROR: Federal tax must be between 0 and gross pay. Re-enter: ";
                cin >> federal;
            }

            // FICA
            cout << "Enter FICA withholdings: ";
            cin >> fica;
            while (fica < 0 || fica > gross) {
                cout << "ERROR: FICA must be between 0 and gross pay. Re-enter: ";
                cin >> fica;
            }

            double sumWithheld = state + federal + fica;
            if (sumWithheld > gross) {
                cout << "ERROR: Sum of withholdings exceeds gross pay.\n"
                     << "Re-enter data for this employee.\n";
            } else {
                valid = true;
                double net = gross - sumWithheld;
                totalGross   += gross;
                totalState   += state;
                totalFederal += federal;
                totalFica    += fica;
                totalNet     += net;
            }
        }

        cout << "\nEnter employee number (0 to quit): ";
        cin >> empNum;
    }

    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);

    cout << "\nTotal gross pay:      $" << totalGross   << '\n';
    cout << "Total state tax:      $" << totalState   << '\n';
    cout << "Total federal tax:    $" << totalFederal << '\n';
    cout << "Total FICA:           $" << totalFica    << '\n';
    cout << "Total net pay:        $" << totalNet     << '\n';

    return 0;
}
