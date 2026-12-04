// Time Complexity: Up to \(O(n^2)\) with this substr and erase implementation.
// Space Complexity: \(O(n)\) for the answer string.


class Solution {
public:
    string removeOccurrences(string s, string part) {
        string ans="";
        int part_len=part.size();

        for(char ch:s){
            ans.push_back(ch);

            if(ans.size()>=part_len && ans.substr(ans.size()-part_len)==part){
                ans.erase(ans.size()-part_len);
            }
        }

        return ans;
    }
};


// Example 1:
// Input: s = "daabcbaabcbc", part = "abc"
// Output: "dab"
// Explanation: The following operations are done:
// - s = "daabcbaabcbc", remove "abc" starting at index 2, so s = "dabaabcbc".
// - s = "dabaabcbc", remove "abc" starting at index 4, so s = "dababc".
// - s = "dababc", remove "abc" starting at index 3, so s = "dab".
// Now s has no occurrences of "abc".


// Example 2:
// Input: s = "axxxxyyyyb", part = "xy"
// Output: "ab"
// Explanation: The following operations are done:
// - s = "axxxxyyyyb", remove "xy" starting at index 4 so s = "axxxyyyb".
// - s = "axxxyyyb", remove "xy" starting at index 3 so s = "axxyyb".
// - s = "axxyyb", remove "xy" starting at index 2 so s = "axyb".
// - s = "axyb", remove "xy" starting at index 1 so s = "ab".
// Now s has no occurrences of "xy".