#include <iostream>
#include <cstdlib>

using namespace std;

int i;
int values[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
char word[] = {'H', 'e', 'l', 'l', 'o'};

int main() {
    for (i = 0; i < 9; ++i) {
        cout << "Values " << i << " is " << values[i] << endl;
    }

    cout << endl;

    for (int i = 0; i < 5; ++i) {
        cout << "word " << i << " is " << values[i] << endl;
    }
    
    return 0;
}