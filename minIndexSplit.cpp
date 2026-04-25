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

int findDominant(vector<int>& nums, int s, int e){
    // both s and e are 0-based indexes
    map<int,int> mp;
    for(int i = s; i<=e;i++){
        mp[nums[i]]++;
    }
    // mprint(mp);
    int n = e-s+1;
    for(auto it: mp){
        if(it.second > n/2){
            return it.first;
        }
    }
    return -1;
}

int minimumIndex(vector<int> &nums)
{
    int n = nums.size();
    for(int i=0;i<n;i++){
        if (findDominant(nums, 0, i) == findDominant(nums, i + 1, n - 1) && findDominant(nums, 0, i)!= -1)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    FAST_IO;
    // vint nums = {1,2,2,2};
    vint nums = {2, 1, 3, 1, 1, 1, 7, 1, 2, 1};
    // vint nums = {3, 3, 3, 3, 7, 2, 2};
    // cout<<findDominant( nums ,3, 6);
    cout<<minimumIndex(nums);
    return 0;
}

// by ad73prem