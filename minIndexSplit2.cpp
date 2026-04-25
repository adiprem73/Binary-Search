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

int minimumIndex(vector<int> &nums)
{
    // find the dominant number
    int n = nums.size();
    map<int,int> mp;
    for(int i=0;i<n ;i++){
        mp[nums[i]]++;
    }
    int x=-1, f=-1;
    for(auto it: mp){
        if(it.second > n/2){
            x = it.first;
            f = it.second;
        }
    }
    if(x==-1){
        return -1; // if htere is not odminant elelment then most proabbly ther eis not oing to be one even if we splot
    }

    // cout<<"x : "<< x<<endl;
    map<int,int> mp2;
    for(int i=0;i<n;i++){
        mp2[nums[i]]++ ;
        // cout<<" For i = "<<i <<endl
        // mprint(mp2);
        if(mp.count(x)>0){
            int f1 = mp2[x];
            int f2 = f-f1;
            int l1= i+1;
            int l2 = n-i-1;
            // cout<<"f1 : "<<f1<<endl;
            // cout << "f2 : " << f2 << endl;
            // cout << "l1 : " << l1 << endl;
            // cout << "l2 : " << l2 << endl;
            if((f1 > l1/2) && (f2 > l2/2)){
                return i;
            }
        }
    }
    return -1;
}

int main()
{
    FAST_IO;
    vint nums = {3, 3, 3, 3, 7, 2, 2};
    cout<<minimumIndex(nums);
    return 0;
}

// by ad73prem