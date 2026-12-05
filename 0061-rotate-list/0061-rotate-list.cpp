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
    ListNode* rotateRight(ListNode* head, int k) {
        vector<int>vec;
        if(k==0) return head;
        if(head==nullptr) return head;
        ListNode* temp1=head;
        while(temp1!=nullptr)
        {
            vec.push_back(temp1->val);
            temp1=temp1->next;
        }
        
        ListNode* temp=head;
        int n=vec.size();
        k=k%n;
        for(int i=n-k;i<n;i++)
        {
            temp->val=vec[i];
            temp=temp->next;
        }
        for(int i=0;i<n-k;i++)
        {
            temp->val=vec[i];
            temp=temp->next;
        }
        delete temp;
        return head;
    }
};