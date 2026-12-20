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

int maxPathSum(struct TreeNode *root);

int main(void) {
    struct TreeNode *t = node(-10, node(9, NULL, NULL), node(20, node(15, NULL, NULL), node(7, NULL, NULL)));
    assert(maxPathSum(t) == 42);
    freetree(t);
    struct TreeNode *neg = node(-3, NULL, NULL);
    assert(maxPathSum(neg) == -3);
    freetree(neg);
    printf("OK: binary_tree_maximum_path_sum\n");
    return 0;
}
