#include <iostream>
using namespace std;

int main() {
    int N = 10;

    for (int i = 0; i < N; i++) { 
        for(int j = 0; j < N; j++){
            if (j==i || j == N-1-i){
                cout << "*";
            } else {
                cout << ".";
            }
        }
        cout << endl;
    }

    return 0;
}
