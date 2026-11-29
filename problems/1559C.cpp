// 1559C - Mocha and Hiking
// https://codeforces.com/problemset/problem/1559/C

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

void printNumber(int start, int end) {
    rep (i, start, end + 1) {
        cout << i;
        if (i != end) cout << " ";
    }
    cout << endl;
}

int main() {
    fastio;

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        vi arr(n);
        rep(i, 0, n) {
            cin >> arr[i];
        }
        
        if (arr[0] == 1) {
            cout << n + 1 << " ";
            printNumber(1, n);
        } 
        else if (arr[n - 1] == 0) {
            printNumber(1, n + 1);
        }
        else {
            rep(i, 0, n - 1) {
                if (arr[i] == 0 && arr[i + 1] == 1) {
                    printNumber(1, i + 1);
                    cout << n + 1 << " ";
                    printNumber(i + 2, n);
                    break;
                }
            }
        }
    }

    return 0;
}