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

bool check(vector<long long> &t, int k, int side, int d){
    int n = t.size();
    long long L = 4LL*side;

    // this is the extending of the array
    vector<long long> extended(2*n);
    for(int i=0;i<n ;i ++){
        extended[i] = t[i];
        extended[i+n] = t[i] + L;
    }

    for(int i=0;i<n;i++){
        int count =1;
        long long pos = extended[i];
        int idx = i;
        for(int cnt = 1;cnt<k;cnt++){
            long long target = pos +d;
            auto it = std::lower_bound(extended.begin() + idx+1, extended.begin() + i + n, target);
            if(it == extended.begin() + i + n){
                count = -1;
                break;
            }

            idx = it - extended.begin();
            pos = extended[idx];
            count++;
        }
        if(count == k && (extended[i] + L - pos) >= d){
            return true;
        }
    }
    return false;
}

int maxDistance(int side, vector<vector<int>> &points, int k)
{
    // flatten the points on a straight number line
    vector<long long> arr;
    for(auto & p : points){
        int x = p[0], y = p[1];

        if(y == 0) arr.push_back(x);
        else if(x==4) arr.push_back(side + y);
        else if(y==4) arr.push_back(side*2 + (side -x));
        else arr.push_back(4*side - y);
    }

    // sort the number line
    sort(arr.begin(), arr.end());

    // we need to extend the array straigh line since to simplify the distance finding process

    int lo =0, hi=2*side, ans = 0;

    while(lo <= hi){
        int mid = lo + (hi - lo)/2;
        if(check(arr, k, side, mid)){ // if it is possible to keep this much distance, then we would try to find higher thatn this. and save this as answer currently as well
            ans = mid;
            lo = mid+1;
        }

        else{
            hi = mid+1;
        }
    }

}

int main()
{
    FAST_IO;
    return 0;
}

// by ad73prem