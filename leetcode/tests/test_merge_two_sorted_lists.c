#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include "../leetcode.h"

static struct ListNode *mklist(int *vals, int n) {
    struct ListNode *head = NULL;
    for (int i = n - 1; i >= 0; i--) {
        struct ListNode *node = malloc(sizeof(struct ListNode));
        node->val = vals[i];
        node->next = head;
        head = node;
    }
    return head;
}

static void freelist(struct ListNode *l) {
    while (l != NULL) {
        struct ListNode *next = l->next;
        free(l);
        l = next;
    }
}

struct ListNode *mergeTwoLists(struct ListNode *list1, struct ListNode *list2);

int main(void) {
    int a[] = {1, 2, 4}, b[] = {1, 3, 4};
    struct ListNode *r = mergeTwoLists(mklist(a, 3), mklist(b, 3));
    int exp[] = {1, 1, 2, 3, 4, 4};
    struct ListNode *cur = r;
    for (int i = 0; i < 6; i++) {
        assert(cur != NULL && cur->val == exp[i]);
        cur = cur->next;
    }
    assert(cur == NULL);
    freelist(r);
    printf("OK: merge_two_sorted_lists\n");
    return 0;
}
