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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty())
        {
            return NULL;
        }
        priority_queue<int,vector<int>,greater<int>> pq;

        for(int i=0;i<lists.size();i++)
        {
            while(lists[i]!=NULL)
            {
                pq.push(lists[i]->val);
                lists[i]=lists[i]->next;
            }
        }
        if(pq.empty())
        {
            return NULL;
        }
        ListNode* result=new ListNode(pq.top());
        ListNode* ans=result;
        pq.pop();
        while(!pq.empty())
        {
            ListNode* temp=new ListNode(pq.top());
            pq.pop();
            result->next=temp;
            result=result->next;
        }
        return ans;
    }
};