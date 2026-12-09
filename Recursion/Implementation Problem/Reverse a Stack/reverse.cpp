// - Time Complexity: \(O(N^2)\)
//   - reverse() executes N times.
//   - Each insertAtBottom() can take O(N) time.
// - Auxiliary Space: \(O(N)\)
//   - Recursive function calls consume stack memory.



class Solution {
  public:
  
    void insertAtbottom(stack<int>&st,int x){
        if(st.empty()){
            st.push(x);
            return;
        }
        
        int topElement=st.top();
        st.pop();
        
        insertAtbottom(st,x);
        
        st.push(topElement);
    } 
  
  
    void reverseStack(stack<int> &st) {
        // code here
        if(st.empty())
          return;
         
         
        int x=st.top();
        st.pop();
        
        reverseStack(st);
        
        insertAtbottom(st,x);
    }
};


// Example 1:
// Input: stack = [4, 1, 3, 2]
// Output: [2, 3, 1, 4]

// Example 2:
// Input: stack = [10, 20, -5, 7, 15]
// Output: [15, 7, -5, 20, 10]

// Example 3:
// Input: stack = [100, 90, 80, 70, 60]
// Output:
// [60, 70, 80, 90, 100]