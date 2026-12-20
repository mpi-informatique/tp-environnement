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

int diameterOfBinaryTree(struct TreeNode *root);

int main(void) {
    struct TreeNode *t = node(1, node(2, node(4, NULL, NULL), node(5, NULL, NULL)), node(3, NULL, NULL));
    assert(diameterOfBinaryTree(t) == 3);
    freetree(t);
    struct TreeNode *u = node(1, node(2, NULL, NULL), NULL);
    assert(diameterOfBinaryTree(u) == 1);
    freetree(u);
    printf("OK: diameter_of_binary_tree\n");
    return 0;
}
