#include <iostream>
#include <vector>
using namespace std;

int N, d, k, c;
vector<int> sushi;
vector<int> visited;

int getMaxKind()
{
    int kind = 0;

    for (int i = 0; i < k; i++)
    {
        if (visited[sushi[i]] == 0)
            kind++;

        visited[sushi[i]]++;
    }

    int answer = kind;

    if (visited[c] == 0)
        answer++;

    for (int i = 1; i < N; i++)
    {
        visited[sushi[i - 1]]--;

        if (visited[sushi[i - 1]] == 0)
            kind--;

        int next = (i + k - 1) % N;

        if (visited[sushi[next]] == 0)
            kind++;

        visited[sushi[next]]++;

        int temp = kind;

        if (visited[c] == 0)
            temp++;

        if (temp > answer)
            answer = temp;
    }

    return answer;
}

int main()
{
    cin >> N >> d >> k >> c;

    sushi.resize(N);
    visited.resize(d + 1);

    for (int i = 0; i < N; i++)
    {
        cin >> sushi[i];
    }

    cout << getMaxKind();

    return 0;
}