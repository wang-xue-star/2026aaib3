// week11-1.cpp 學習計畫 Linked List 第2題
// LeetCode 206. Reverse Linked List（反轉鏈結串列）
// 鏈結串列，需要2個小工具幫忙

class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        vector<int> a;
        while (head != nullptr) {
            a.push_back( head->val );
            head = head->next;
        }
        ListNode* ans = new ListNode(999);
        ListNode* now = ans;
        for (int i=a.size()-1; i>=0; i--) {
            now->next = new ListNode( a[i] );
            now = now->next;
        }
        return ans->next;
        //ListNode* now = head; // (2) 全部走一次
        //while (now != nullptr) { // (2) 全部走一次，用 while 一直走訪
        //    cout << now->val << " ";// 印出目前節點 val 的值
        //    now = now->next;// 換下一個節點
        //}
        //ListNode* ans = new ListNode(999);// (1) 學習怎麼把 Linked List 的 Node 準備好
        //return ans;
    }
};
