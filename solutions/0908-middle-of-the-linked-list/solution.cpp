// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//     ListNode* middleNode(ListNode* head) {
//         int cnt=0;
//         ListNode* temp =head;
//         while(temp!=NULL){
//             cnt++;
//             temp=temp->next;
//         }
//         int mid = (cnt/2);
//         temp=head;
//         while(mid--){
//             temp=temp->next;
//         }



//         // head = m'id;
//         return temp;
//     }
// };


class Solution {
public:
    ListNode* middleNode(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
        }

        return slow;
    }
};
