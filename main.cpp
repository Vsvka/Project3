#include <iostream>
#include "strextra.h"
using namespace std;

int main() {
    cout << find("The quick brown fox", 'e') << endl;
    cout << find("The quick brown fox", "he") << endl;
    cout << find("The quick brown fox", ' ') << endl;    
    cout << find("The quick brown fox", "quick") << endl; 
    cout << find("cat's bat about yarn", 'e') << endl;
    cout << find("cat's bat about yarn", "he") << endl;   
}