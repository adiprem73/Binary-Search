#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define f(i, a, b) for (int i = a; i < b; i++)
#define all(x) x.begin(), x.end()
#define vint vector<int>
#define vstring vector<string>
#define vmat vector<vector<int>>
#define pii pair<int, int>
#define pll pair<ll, ll>
#define mii map<int, int>
#define mll map<ll, ll>

#define vprint(v) for (auto &e : v) cout << e << " "; cout << endl;
#define mprint(m) for (auto &p : m) cout << p.first << " : " << p.second << endl; cout << endl;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

const int INF = 1e9;
const ll MOD = 1e9 + 7;

// -------- Linked List Definition --------
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// -------- Binary Tree Definition --------
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

vector<int> kWeakestRows(vector<vector<int>> &mat, int k)
{
    int n = mat.size();
    vector<int> ind;
    map<int,int> mp;
    for(int i =0;i<n;i++){
        ind.push_back(i);
        auto vec = mat[i];
        int cnt =0;
        for(auto it: vec){
            cnt++;
            if(it == 0){
                break;
            }
        }
        mp[i] = cnt;
    }
    sort(ind.begin(), ind.end(), [](int a, int b, map<int,int>&mp){
        if(mp[a] == mp[b]){
            return a<b;
        }
        return mp[a] > mp[b];
    });
    vprint(ind);

    mprint(mp);
}

int main()
{
    FAST_IO;
    vector<vector<int>> mat = {{1,1,0,0,0},{1,1,1,1,0},{1,0,0,0,0},{1,1,0,0,0},{1,1,1,1,1}};
    kWeakestRows(mat,5);
    return 0;
}

// by ad73prem