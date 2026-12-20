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

struct TreeNode *lowestCommonAncestor(struct TreeNode *root, struct TreeNode *p, struct TreeNode *q);

int main(void) {
    struct TreeNode *n4 = node(4, NULL, NULL);
    struct TreeNode *n2 = node(2, node(7, NULL, NULL), n4);
    struct TreeNode *n5 = node(5, node(6, NULL, NULL), n2);
    struct TreeNode *n1 = node(1, node(0, NULL, NULL), node(8, NULL, NULL));
    struct TreeNode *root = node(3, n5, n1);
    assert(lowestCommonAncestor(root, n5, n1) == root);
    assert(lowestCommonAncestor(root, n5, n4) == n5);
    freetree(root);
    printf("OK: lowest_common_ancestor_of_a_binary_tree\n");
    return 0;
}
