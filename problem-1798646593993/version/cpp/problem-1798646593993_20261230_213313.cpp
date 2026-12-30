// Last updated: 12/30/2026, 9:33:13 PM
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode() : val(0), next(nullptr) {}
7 *     ListNode(int x) : val(x), next(nullptr) {}
8 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
9 * };
10 */
11class Solution {
12public:
13    ListNode* reverse(ListNode* h){
14        ListNode* prev=NULL;
15        while(h!=NULL){
16            ListNode* nextNode=h->next;
17            h->next=prev;
18            prev=h;
19            h=nextNode;
20        }
21        return prev;
22    }
23    void reorderList(ListNode* head) {
24        int cnt=0;
25        ListNode* h=head;
26        while(h!=NULL){
27            cnt++;
28            h=h->next;
29        }
30        h = head;
31        int steps = (cnt - 1) / 2;
32        while (steps--) {
33            h = h->next;
34        }
35        ListNode* second = h->next;
36        h->next = NULL;
37        ListNode* prev = reverse(second);
38        ListNode* first=head;
39        while(prev!=NULL){
40            ListNode* n1=first->next;
41            ListNode* n2=prev->next;
42            first->next=prev;
43            prev->next=n1;
44            first=n1;
45            prev=n2;
46        }
47    }
48};