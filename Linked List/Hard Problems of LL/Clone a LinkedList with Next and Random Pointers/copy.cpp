/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

// Complexity	Value	Reason
// Time	O(N)	Three traversals of N nodes
// Auxiliary space	O(1)	No hash map or extra data structure


class Solution {
public:
    
    void insertCopyinBetween(Node *head){
        Node *temp=head;
        while(temp!=NULL){
        Node *copy=new Node(temp->val);
        copy->next=temp->next;
        temp->next=copy;
        temp=temp->next->next;
        }
    }


    void connectRandompointer(Node *head){
        Node *temp=head;
        while(temp!=NULL){
            Node *copynode=temp->next;

            if(temp->random)
               copynode->random=temp->random->next;
            else
               copynode->random=nullptr;
            
            temp=temp->next->next;
        }

    }

    Node *getdeepCopyList(Node *head){
        Node *dummynode=new Node(-1);
        Node *res=dummynode;
        Node *temp=head;

        while(temp!=NULL){
            res->next=temp->next;
            res=res->next;
            temp->next=temp->next->next;
            temp=temp->next;
        }

        return dummynode->next;
    }

    Node* copyRandomList(Node* head) {
        insertCopyinBetween(head);
        connectRandompointer(head);
        return getdeepCopyList(head);
    }
};



// Input: head = [[7,null],[13,0],[11,4],[10,2],[1,0]]
// Output: [[7,null],[13,0],[11,4],[10,2],[1,0]]

// Example 2:
// Input: head = [[1,1],[2,1]]
// Output: [[1,1],[2,1]]

// Example 3:
// Input: head = [[3,null],[3,0],[3,null]]
// Output: [[3,null],[3,0],[3,null]]