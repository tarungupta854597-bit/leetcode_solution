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
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        priority_queue<int,vector<int>,greater<int>> pq;
        while(head!=NULL)
        {
            pq.push(head->val);
            head=head->next;
        }
        if(pq.empty())
        {
            return NULL;
        }
        ListNode* result=new ListNode(pq.top());
        pq.pop();
        ListNode* ans=result;

        while(!pq.empty())
        {
            ListNode* temp=new ListNode(pq.top());
            result->next=temp;
            result=result->next;
            pq.pop();
        }
        return ans;
    }
};