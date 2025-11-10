#include <iostream>
using namespace std;

int pangkat(int a, int b){
    if (b == 0)
    {
        return 1;
    } else {
        return a * pangkat(a, b-1);
    }
    
}

int main(){
    int a, b;
    cout << "Masukan Bilangan : ";
    cin >> a;
    cout << "Masukan Pangkat : ";
    cin >> b;
    cout << a << "^" << b << " = " << pangkat(a,b) << endl;
    return 0;
}