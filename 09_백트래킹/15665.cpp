#include <iostream>
#include <algorithm>
using namespace std;

const int MAX_N = 7;

int n, m;
int arr[MAX_N];
int s[MAX_N];

void backtrack(int cnt) {
    if (cnt == m) {
        for (int i = 0; i < m; i++) {
            cout << s[i] << " ";
        }
        cout << "\n";
        return;
    }
    int before = -1;

    for (int i = 0; i < n; i++) {
        if (before == arr[i]) {
            continue;
        }
        s[cnt] = arr[i];
        before = arr[i];
        backtrack(cnt + 1);
    }
}

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + n);
    backtrack(0);

    return 0;
}