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
    int pairSum(ListNode* head) {
        stack<int> st;
        ListNode* temp = head;

        
        while (temp != nullptr) {
            st.push(temp->val);
            temp = temp->next;
        }

        int n = st.size();
        int maxi = 0;
        temp = head;

        
        for (int i = 0; i < n / 2; i++) {
            maxi = max(maxi, temp->val + st.top());
            st.pop();
            temp = temp->next;
        }

        return maxi;
    }
};
