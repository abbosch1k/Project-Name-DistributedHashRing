#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    vector<string> quotes = {
        "Keep pushing forward!",
        "Believe in yourself!",
        "Small steps lead to big goals!",
        "Stay positive, work hard!"
    };
    srand(time(0));
    cout << "Motivation: " << quotes[rand()%quotes.size()] << endl;
    return 0;
}
