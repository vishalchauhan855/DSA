#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;

    cout << "Enter size of array: ";
    cin >> n;

    vector<int> even, odd;

    cout << "Enter elements: ";

    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if(x % 2 == 0)
            even.push_back(x);
        else
            odd.push_back(x);
    }

    sort(even.begin(), even.end());
    sort(odd.begin(), odd.end(), greater<int>());

    cout << "Result: ";

    for(int num : even)
        cout << num << " ";

    for(int num : odd)
        cout << num << " ";

    return 0;
}