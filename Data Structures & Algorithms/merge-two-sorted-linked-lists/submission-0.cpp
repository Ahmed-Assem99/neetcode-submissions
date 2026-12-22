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
    ListNode* compare(ListNode* p1 , ListNode*p2){
        if(p1->val<=p2->val){return p1;}
        else{return p2;}
    }
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* newHead=nullptr;
        ListNode*p1=list1;
        ListNode*p2=list2;

    while(p1!=nullptr && p2!=nullptr){
        ListNode* q= compare(p1,p2);
        newHead=new ListNode (q->val,newHead);
        if(q==p1){p1=p1->next;}
        else{p2=p2->next;}
    }
    while(p1!=nullptr){newHead=new ListNode(p1->val,newHead);p1=p1->next;}
    while(p2!=nullptr){newHead=new ListNode(p2->val,newHead);p2=p2->next;}

    ListNode* correctHead=nullptr;
    ListNode*p3=newHead;
    while(p3!=nullptr){
        correctHead= new ListNode(p3->val,correctHead);
        p3=p3->next;
    }
    return correctHead;
    }
};
