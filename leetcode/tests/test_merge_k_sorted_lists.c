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

struct ListNode *mergeKLists(struct ListNode **lists, int listsSize);

int main(void) {
    int a[] = {1, 4, 5}, b[] = {1, 3, 4}, c[] = {2, 6};
    struct ListNode *lists[] = {mklist(a, 3), mklist(b, 3), mklist(c, 2)};
    struct ListNode *r = mergeKLists(lists, 3);
    int exp[] = {1, 1, 2, 3, 4, 4, 5, 6};
    struct ListNode *cur = r;
    for (int i = 0; i < 8; i++) {
        assert(cur != NULL && cur->val == exp[i]);
        cur = cur->next;
    }
    assert(cur == NULL);
    freelist(r);
    assert(mergeKLists(NULL, 0) == NULL);
    printf("OK: merge_k_sorted_lists\n");
    return 0;
}
