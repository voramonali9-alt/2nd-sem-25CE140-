#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    vector<int> v;

    for(int i = 0; i < n; i++) {
        cin >> x;
        v.push_back(x);
    }
    vector<int> v1 = v;
    reverse(v1.begin(), v1.end());
    for(auto i : v1)
     cout << i << " ";
    cout << endl;
    vector<int> v2 = v;
    auto s = v2.begin(), e = v2.end() - 1;
    while(s < e) {
        int t = *s;
        *s = *e;
        *e = t;
        s++; e--;
    }
    for(auto i : v2) cout << i << " ";

    return 0;
}
