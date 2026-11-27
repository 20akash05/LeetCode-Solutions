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
    void reorderList(ListNode* head) {
        if(head == NULL || head->next == NULL) return;
        ListNode* slow = head,*fast = head->next;
        while(fast != NULL && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;

        }
        ListNode* temp_head = slow->next,*prev = NULL,*next,*link1head = head;
        slow->next = NULL;
        while(temp_head!=NULL)
        {
            next = temp_head->next;
            temp_head->next = prev;
            prev = temp_head;
            temp_head = next;
        }
        ListNode* link2head = prev,*next1 = head,*next2 = link2head,*lastone; 
        while(next1 != NULL && next2 != NULL)
        {
            next1 = link1head->next;
            link1head->next = link2head;
            next2 = link2head->next;
            link2head->next = next1;
            link1head = next1;
            lastone = link2head;
            link2head = next2; 
        }
        if(next1 != NULL)
            lastone->next = link1head;
    }
};