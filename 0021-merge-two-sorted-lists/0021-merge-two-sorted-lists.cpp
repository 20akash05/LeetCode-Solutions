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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if(list1 == NULL)
            return list2;

        if(list2 == NULL)
            return list1;
        ListNode *mainhead = NULL,*head = NULL;
        if(list1->val <= list2->val)
            {
                mainhead = list1;
                list1 = list1->next;
            }
        else
        {
            mainhead = list2;
            list2 = list2->next;
        }
        head = mainhead;
       while(list1 != NULL || list2 != NULL)
        {
            if(list2 == NULL || (list1 != NULL && list1->val <= list2->val))
            {
                head->next = list1;
                head = head->next;
                list1 = list1->next;
            }
            else
            {
                head->next = list2;
                head = head->next;
                list2 = list2->next;
            }
        }

        return mainhead;
    }
};