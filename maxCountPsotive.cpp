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

int maximumCount(vector<int> &nums)
{
    int n = nums.size();
    int s=0;
    int e = n-1;
    int ans = n; // by default for not found

    // lower bound
    while(s<=e){
        int mid = s+(e-s)/2;
        // cout<<mid<<endl;
        if(nums[mid]>=0){
            ans = mid;
            e = mid -1;
        }else{
            s = mid +1;
        }
    }

    // upper bound
    s = 0;
    e = n - 1;
    int ans2= n;
    while(s<=e){
        int mid = s+(e-s)/2;
        if(nums[mid]>0){
            ans2 = mid;
            e = mid-1;
        }else{
            s = mid+1;
        }
    }

    // cout<<s<<endl;
    // cout<<n-s<<endl;
    // cout<<ans<<endl;
    // cout<<ans2<<endl;
    // int neg = ans;
    // int pos = n- ans2;
    return max(ans, n-ans2);
    // cout<<s<<endl;
}

int main()
{
    FAST_IO;
    vint nums = {-3, -2, -1, 0, 0, 1, 2};
    // vint nums = {5, 20, 66, 1314};
    cout<<maximumCount(nums);
    return 0;
}

// by ad73prem