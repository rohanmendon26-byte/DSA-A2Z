// Time Complexity: \(O(n \times 2^n)\)
// - There are \(2^n\) subsets.
// - Copying each subset takes up to \(O(n)\).

// Space Complexity: \(O(n)\) auxiliary recursion/current subset space, excluding the output.

// Output Space: \(O(n \times 2^n)\).



class Solution {
public:
   vector<vector<int>>ans;
   vector<int>temp;

   void solve(int ind,vector<int>&nums){
    ans.push_back(temp);

    for(int i=ind;i<nums.size();i++){
        temp.push_back(nums[i]);

        solve(i+1,nums);

        temp.pop_back();
    }
   }
    vector<vector<int>> subsets(vector<int>& nums) {
        solve(0,nums);
         return ans;
    }
};


// Example 1:

// Input: nums = [1,2,3]
// Output: [[],[1],[2],[1,2],[3],[1,3],[2,3],[1,2,3]]
// Example 2:

// Input: nums = [0]
// Output: [[],[0]]