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

    bool ispalim(string str){
        int n  = str.size();
        for(int i=0; i<n/2; i++){
            if(str[i]!= str[n-i-1]){
                return false;
            }
        }
        return true;
    };


    bool isPalindrome(ListNode* head) {
        string str = "";
        ListNode* temp = head;
        while(temp != nullptr){
            str += temp -> val;
            temp = temp -> next;
        }


        // if (!head || !head->next)
        //  return true;
 
        // ListNode* slow = head;
        // ListNode* fast = head;
        // while (fast && fast->next) {
        //     slow = slow->next;
        //     fast = fast->next->next;
        // }

        // ListNode* prev = nullptr;
        // while (slow) {
        //     ListNode* nextTemp = slow->next;
        //     slow->next = prev;
        //     prev = slow;
        //     slow = nextTemp;
        // }
    
        // ListNode* left = head;
        // ListNode* right = prev; 
        // while (right) {
        //     if (left->val != right->val) {
        //         return false;
        //     }
        //     left = left->next;
        //     right = right->next;
        // }
        
        return ispalim(str);
    }
};