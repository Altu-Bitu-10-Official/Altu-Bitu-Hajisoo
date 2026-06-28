#include <iostream>
using namespace std;

const int MAX_N = 11;

int n;
int arr[MAX_N];
int oper[4];

int max_answer = -1000000000;
int min_answer = 1000000000;

void backtrack(int cnt, int result) {
    if (cnt == n) {
        if (result > max_answer) {
            max_answer = result;
        }
        if (result < min_answer) {
            min_answer = result;
        }
        return;
    }

    if (oper[0] > 0) {
        oper[0]--;
        backtrack(cnt + 1, result + arr[cnt]);
        oper[0]++;
    }

    if (oper[1] > 0) {
        oper[1]--;
        backtrack(cnt + 1, result - arr[cnt]);
        oper[1]++;
    }

    if (oper[2] > 0) {
        oper[2]--;
        backtrack(cnt + 1, result * arr[cnt]);
        oper[2]++;
    }

    if (oper[3] > 0) {
        oper[3]--;
        backtrack(cnt + 1, result / arr[cnt]);
        oper[3]++;
    }
}

int main() {
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < 4; i++) {
        cin >> oper[i];
    }

    backtrack(1, arr[0]);

    cout << max_answer << "\n";
    cout << min_answer << "\n";

    return 0;
}