#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("blocks.in", "r", stdin);
    freopen("blocks.out", "w", stdout);

    int N, U;
    string word_1, word_2;

    int total[26] = {0};

    cin >> N;

    for (int i = 1; i <= N; i++)
    {
        int count1[26] = {0};
        int count2[26] = {0};

        cin >> word_1 >> word_2;

        for (int j = 0; j < word_1.size(); j++)
        {
            char letter = word_1[j]; // letter is the current letter
            U = letter - 'a';

            count1[U]++;

        }

        for (int j = 0; j < word_2.size(); j++)
        {
            char letter = word_2[j];
            U = letter - 'a';

            count2[U]++;
        }
        for (int k = 0; k < 26; k++)
        {
            total[k] += max(count1[k], count2[k]);
        }

    }
    for (int i=0 ; i<26 ; i++)
    {
        cout << total[i] << endl;
    }
}
