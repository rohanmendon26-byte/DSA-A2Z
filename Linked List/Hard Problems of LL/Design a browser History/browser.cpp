// Operation	Time complexity
// Constructor	O(1)
// visit(url)	O(1)
// back(steps)	O(steps)
// forward(steps)	O(steps)



class Node{
    public:
    string data;
    Node *next;
    Node *back;
    Node(string x){
        data=x;
        next=nullptr;
        back=nullptr;
    }
};



class Browser
{
    Node *currentpage;
    public:
    
    Browser(string &homepage)
    {
        currentpage=new Node(homepage);
    }

    void visit(string &url)
    {
        Node *newnode=new Node(url);
        currentpage->next=newnode;
        newnode->back=currentpage;
        currentpage=newnode;
    }

    string back(int steps)
    {
        while(steps){
            if(currentpage->back)
               currentpage=currentpage->back;
            else
               break;
            steps--;
        }
        return currentpage->data;
    }

    string forward(int steps)
    {
        while(steps){
            if(currentpage->next)
               currentpage=currentpage->next;
            else
               break;
            steps--;
        }
        return currentpage->data;
    }
};


// Input: q = 6 operations[][] = [ ["BrowserHistory", "gfg.org"], ["visit", "google.com"], ["visit", "facebook.com"], ["back", "2"], ["forward", "1"], ["visit", "linkedin.com"] ]
// Output: [gfg.org, google.com]
// Explanation: 
// Initialize the browser with "gfg.org".
// Visit "google.com" and then "youtube.com".
// back(1) moves to "google.com".
// forward(1) moves back to "youtube.com".


// Input: q = 3, operations[][] = [["BrowserHistory", "google.com"], ["visit", "youtube.com"], ["back", "2"]]
// Output: ["google.com"]
// Explanation: 
// Initialize the browser with "google.com".
// Visit "youtube.com".
// back(2) requests moving back two pages, but only one previous page is available.
// The browser moves back one step and returns "google.com".