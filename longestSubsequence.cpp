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

vector<int> answerQueries(vector<int> &nums, vector<int> &queries)
{
    int n = nums.size();
    int m = queries.size();
    sort(nums.begin(), nums.end());// since maximum size is asked, its best to takt the smallest numbers
    int sum=nums[0];
    vector<int> prefix;
    prefix.push_back(sum);
    for(int i=1;i<n;i++){
        sum = sum+ nums[i];
        prefix.push_back(sum);
    }
    // now we need to find the lower bound of queries[i] in prefix
    vector<int> answer;
    // vprint(nums);
    // vprint(prefix);
    for(auto it: queries){
        int ans =n;
        int s = 0;
        int e = n-1;
        while(s<=e){
            int mid = s+(e-s)/2;
            if(prefix[mid]<=it){
                ans = mid+1;
                s= mid+1;
            }else{
                e= mid-1;
            }
        }
        answer.push_back(ans);
    }
    return answer;
}

int main()
{
    FAST_IO;
    vint nums = {4,5,2,1};
    vint queries={3,10,21};
    vint ans = answerQueries(nums , queries);
    vprint(ans);
    return 0;
}

// by ad73prem