#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "thequickbrownfoxjumpsoverthelazydog";
    string result;

    for (char c : s) {
        // Mengubah karakter menjadi huruf kapital
        char upperChar = toupper(c);
        
        // Mengganti karakter dengan karakter selanjutnya
        if (upperChar == 'Z') {
            result += 'A'; // Pengecualian untuk Z
        } else {
            result += upperChar + 1; // Karakter selanjutnya
        }
    }

    cout << result << endl; // Mencetak hasil
    return 0;
}
