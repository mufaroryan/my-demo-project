#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    int userNum, divNum;

    try {
        cin.exceptions(ios::failbit);
        cin >> userNum >> divNum;

        if (divNum == 0) {
            throw runtime_error("Divide by zero!");
        }

        cout << userNum / divNum << endl;
    }
    catch (ios_base::failure& e) {
        cout << "Input Exception: " << e.what() << endl;
    }
    catch (runtime_error& e) {
        cout << "Runtime Exception: " << e.what() << endl;
    }

    return 0;
}

