#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include "../leetcode.h"

static struct TreeNode *node(int val, struct TreeNode *l, struct TreeNode *r) {
    struct TreeNode *n = malloc(sizeof(struct TreeNode));
    n->val = val;
    n->left = l;
    n->right = r;
    return n;
}

static void freetree(struct TreeNode *r) {
    if (r == NULL) return;
    freetree(r->left);
    freetree(r->right);
    free(r);
}

int kthSmallest(struct TreeNode *root, int k);

int main(void) {
    struct TreeNode *bst = node(5, node(3, node(2, NULL, NULL), node(4, NULL, NULL)), node(7, NULL, NULL));
    assert(kthSmallest(bst, 1) == 2);
    assert(kthSmallest(bst, 3) == 4);
    assert(kthSmallest(bst, 5) == 7);
    freetree(bst);
    printf("OK: kth_smallest_element_in_a_bst\n");
    return 0;
}
