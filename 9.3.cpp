#include <iostream>
#include <set>
#include <vector>
using namespace std;

int main() {
    int n, x;
    cin >> n;
    set<int> s;
for(int i = 0; i < n; i++) {
        cin >> x;
        s.insert(x);
    }
    cout << "set elements: ";
    for(auto it = s.begin(); it != s.end(); ++it)
        cout << *it << " ";
    vector<int> v(s.begin(), s.end());
    for(auto i : v)
        cout << i << " ";

    return 0;
}
