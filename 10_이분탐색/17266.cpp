#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N, M;
    cin >> N;
    cin >> M;

    vector<int> x(M);

    for (int i = 0; i < M; i++) {
        cin >> x[i];
    }

    int answer = 0;

    answer = x[0];

    for (int i = 0; i < M - 1; i++) {
        int distance = x[i + 1] - x[i];

        int height;
        if (distance % 2 == 0) {
            height = distance / 2;
        } else {
            height = distance / 2 + 1;
        }

        if (answer < height) {
            answer = height;
        }
    }

    int last = N - x[M - 1];

    if (answer < last) {
        answer = last;
    }

    cout << answer << '\n';

    return 0;
}