#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int N, M;
vector<int> card;

int binarySearch(int target)
{
    int left = 0;
    int right = N - 1;

    while (left <= right)
    {
        int mid = (left + right) / 2;

        if (card[mid] == target)
            return 1;
        else if (card[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return 0;
}

int main()
{
    cin >> N;

    card.resize(N);

    for (int i = 0; i < N; i++)
    {
        cin >> card[i];
    }

    sort(card.begin(), card.end());

    cin >> M;

    for (int i = 0; i < M; i++)
    {
        int num;
        cin >> num;

        cout << binarySearch(num) << " ";
    }

    return 0;
}