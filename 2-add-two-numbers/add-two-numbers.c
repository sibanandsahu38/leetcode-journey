/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2) {
    struct ListNode d= {0, NULL}, *cur = &d;
    for (int c = 0; l1 || l2 || c; c /= 10) {
        if(l1){ 
            c += l1->val; 
            l1 = l1->next;
        }
        if (l2) { 
            c += l2->val; 
            l2 = l2->next; 
        }
        cur = cur->next = malloc(sizeof(struct ListNode));
        *cur = (struct ListNode){c % 10, NULL};
    }
    return d.next;
}