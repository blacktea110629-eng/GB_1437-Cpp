#include <bits/stdc++.h>
using namespace std;
int main()
{
    int U, V;

    cin >> U >> V;

    vector<int> x(V);
    vector<vector<int>> pos(U, vector<int>(V + 1));

    for(int i = 0 ; i < U ; i++)
    {
        for (int &t : x) { cin >> t; }

        for (int j = 0; j < V; j++)
        {
            int cow_id = x[j];
            pos[i][cow_id] = j;
        }
    }

    int ans = 0;

    for(int A = 1 ; A <= V ; A++)
    {
        for(int B = 1 ; B <= V ; B++)
        {
            if (A == B) continue;

            bool consistent = true;

            for(int k = 0 ; k < U ; k++)
            {
                if (pos[k][A] > pos[k][B]) consistent = false;
            }
            if (consistent) ans++;
        }
    }
    cout << ans << endl;
    return 0;
}
