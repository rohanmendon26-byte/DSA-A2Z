/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */


// Time-->	O(N log N)	Divide and merge
// Recursion space -->	O(log N)	Recursive calls
// Auxiliary merge space	O(1)	Reuses existing nodes


class Solution {
public:

    ListNode *findmiddle(ListNode *head){
        ListNode *slow=head;
        ListNode *fast=head->next;

        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }
        return slow;
    }


    ListNode *merge2list(ListNode *list1,ListNode *list2){
        ListNode *dummynode=new ListNode(-1);
        ListNode *temp=dummynode;
        while(list1!=NULL && list2!=NULL){
            if(list1->val < list2->val){
                temp->next=list1;
                temp=list1;
                list1=list1->next;
            }
            else{
                temp->next=list2;
                temp=list2;
                list2=list2->next;
            }
        }

        if(list1)
           temp->next=list1;
        else
           temp->next=list2;

        return dummynode->next;
    }

    ListNode* sortList(ListNode* head) {
        if(head==NULL || head->next==NULL)
           return head;
        
        ListNode *middle=findmiddle(head);
        ListNode *right=middle->next;
        middle->next=NULL;
        ListNode *left=head;

        left=sortList(left);
        right=sortList(right);
        return merge2list(left,right);
    }
};


// Example 1:
// Input: head = [4,2,1,3]
// Output: [1,2,3,4]

// Example 2:
// Input: head = [-1,5,3,4,0]
// Output: [-1,0,3,4,5]

// Example 3:
// Input: head = []
// Output: []