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
    vector<int> nextLargerNodes(ListNode* head) {
        if(!head) return {};

        ListNode* temp = head;

        int sz=0;
        while(temp){
            sz++;
            temp= temp->next;
        }
        temp= head;
        stack<pair<int,int>> st;
        vector<int> ans(sz,0);

        int i=0;
        while(temp){
            while(!st.empty()&& st.top().first <temp->val){
                auto [val,idx]=st.top();
                ans[idx]= temp->val;
                st.pop();
            }

            st.push({temp->val,i});
            i++;
            temp= temp->next;
        }

        return ans;
       
    }
};