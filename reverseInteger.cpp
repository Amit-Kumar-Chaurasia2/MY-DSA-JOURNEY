#include <bits/stdc++.h>
using namespace std;

int reverse(int n){
    int rev = 0;
    while(n!=0){
        int lastDigit = n%10;

        if((rev > INT_MAX/10) || (rev < INT_MIN/10)){
            return 0;
        }

        rev = (rev*10) + lastDigit;
        n= n/10;
    }
    return rev;
}

int main(){
    int n;
    cout << "Enter an number: ";
    cin >> n;

    int ans = reverse(n);
    cout << "Reverse of " << n << " is: " << ans << endl;

    return 0;
}