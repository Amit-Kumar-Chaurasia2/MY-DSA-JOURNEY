#include <iostream>
using namespace std;

int sumOfN(int n){

    int sum = 0; 
    for(int i=1; i<=n; i++){
        sum += i;
    }
    return sum;
}


int main(){
    int n;
    cout << "Enter the value of n: ";
    cin >> n;

    int sum = sumOfN(n);

    cout << "Sum of first " << n << " numbers are " << sum << endl;
}