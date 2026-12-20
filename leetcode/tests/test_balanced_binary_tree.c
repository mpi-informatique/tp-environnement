#include <assert.h>
#include <stdbool.h>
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

bool isBalanced(struct TreeNode *root);

int main(void) {
    struct TreeNode *t = node(1, node(2, node(4, NULL, NULL), node(5, NULL, NULL)), node(3, NULL, NULL));
    assert(isBalanced(t) == true);
    freetree(t);
    struct TreeNode *u = node(1, node(2, node(3, NULL, NULL), NULL), NULL);
    assert(isBalanced(u) == false);
    freetree(u);
    assert(isBalanced(NULL) == true);
    printf("OK: balanced_binary_tree\n");
    return 0;
}
