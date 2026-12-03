// 1552B - Running for Gold
// https://codeforces.com/problemset/problem/1552/B

#include <bits/stdc++.h>
using namespace std;

// Type shortcuts
#define ll long long
#define pb push_back
#define pbb pop_back
#define F first
#define S second
#define pii pair<int, int>
#define vi vector<int>
#define vvi vector<vector<int>>
#define vc vector<char>
#define vpi vector<pii>
#define sti set<int>
#define um unordered_map
#define umii um<int, int>
#define umci um<char, int>
#define umcb um<char, bool>
#define umib um<int, bool>
#define minhp priority_queue<int, vi, greater<int>>
#define maxhp priority_queue<int>
#define rep(i, a, b) for (int i = a; i < b; i++)
#define rrep(i, a, b) for (int i = b - 1; i >= a; i--)
#define fastio ios::sync_with_stdio(false); cin.tie(NULL);

void printArray(vi arr) {
    int n = arr.size();
    rep(i, 0, n) {
        cout << arr[i];
        if (i != n - 1) 
            cout << " ";
    }
}
void printMatrix(vvi arr) {
    int n = arr.size();
    rep(i, 0, n) {
        rep(j, 0, n) {
            cout << arr[i][j];
            if (j != n - 1) cout << " ";
        }
        if (i != n - 1) cout << endl;
    }
}

void solve(int n, vvi arr) {
    int idx = 0;
    
    rep(i, 1, n) {
        int ct = 0;
        rep(j, 0, 5) {
            if (arr[idx][j] < arr[i][j]) ct++;
        }
        if (ct < 3) {
            idx = i;
        }
    }

    bool flag = false;
    rep(i, 0, n) {
        if (idx != i) {
            int ct = 0;
            rep(j, 0, 5) {
                if (arr[idx][j] < arr[i][j]) ct++;
            }
            if (ct < 3) {
                flag = true;
                break;
            }
        }
    }
    if (flag) {
        cout << -1 << endl;
    } else {
        cout << idx + 1 << endl;
    }
}
int main() {
    fastio;

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vvi arr(n, vi(5));
        rep(i, 0, n) {
            rep(j, 0, 5) {
                cin >> arr[i][j];
            }
        }

        solve(n, arr);
    }

    return 0;
}