// #include <iostream>
// using namespace std;

// int main() {
//     bool promoted = true;
//     bool bonus = true;
//     bool outsideHome = true;

//     if (promoted) {
//         cout << "Not eligible for working from home";
//     }
//     else if (bonus && outsideHome) {
//         cout << "Not eligible for working from home";
//     }
//     else {
//         cout << "Working from home";
//     }
//     return 0;
// }

// #include <iostream>
// using namespace std;

// int main() {
//     string p = "Employee is Promoted";
//     string r = "Employee get bonus";
//     string t = "Employee is outside home";

//     if (p == "Employee is Promoted") {
//         cout << "Not eligible for working from home";
//     }
//     else if (r == "Employee get bonus" && t == "Employee is outside home") {
//         cout << "Not eligible for working from home";
//     }
//     else {
//         cout << " elisible for Working from home";
//     }

//     return 0;
// }

#include <iostream>
using namespace std;

int main() {
    string status;

    cout << "Enter Status: ";
    getline(cin, status);

    if (status == "Employee is Promoted") {
        cout << "Not eligible for working from home";
    }
    else if (status == "Employee get bonus") {
        cout << "Not eligible for working from home";
    }
    else if (status == "Employee is outside home") {
        cout << "Not eligible for working from home";
    }
    else {
        cout << "Working from home";
    }

    return 0;
}