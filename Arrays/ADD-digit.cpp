
#include <bits/stdc++.h>
using namespace std;

int addDigit(int nu) {
    int ans = 0;

    while (nu > 0) {
        int rem = nu % 10;
        ans += rem;
        nu /= 10;
    }

    if (ans < 10) {
        return ans;
    } else {
        return addDigit(ans);
    }
}

int main() {
    int nu;
    cout << "Enter a number: " << endl;
    cin >> nu;

    int ans = addDigit(nu);
    cout << "The number sum is: " << ans;
}
