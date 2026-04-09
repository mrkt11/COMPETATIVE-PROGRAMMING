#include <iostream>
#include <algorithm>
#include <cmath>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n;

    long long min_ops = 2e18; 

    for (int i = 0; i < n; ++i) {
        long long a;
        cin >> a;
        
        long long current_ops = abs(a);
        
        if (current_ops < min_ops) {
            min_ops = current_ops;
        }
    }

    cout << min_ops << endl;

    return 0;
}