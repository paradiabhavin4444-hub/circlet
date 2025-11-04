#include <iostream>
using namespace std;

int main() {
    for (int i = 5; i >= 1; i--) {  
        for (int r = 1; r < i; r++) {
            cout << " ";
        }
        for (int j = i; j <= 5; j++) { 
      cout << j;
        }
        cout << endl;
    }
    return 0;
}
