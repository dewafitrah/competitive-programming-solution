#include <iostream>
using namespace std;

int main(){
    int jantan = 63;
    int betina = 192;

    // bulan pertama
    betina += jantan;
    jantan = jantan - jantan/3;

    // bulan kedua
    jantan += betina;
    betina -= 10;

    cout << jantan + betina << endl;

    return 0;
}