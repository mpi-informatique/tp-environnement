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

bool isValidBST(struct TreeNode *root);

int main(void) {
    struct TreeNode *bst = node(5, node(3, node(2, NULL, NULL), node(4, NULL, NULL)), node(7, NULL, NULL));
    assert(isValidBST(bst) == true);
    freetree(bst);
    struct TreeNode *bad = node(5, node(1, NULL, NULL), node(6, node(4, NULL, NULL), node(7, NULL, NULL)));
    assert(isValidBST(bad) == false);
    freetree(bad);
    printf("OK: validate_binary_search_tree\n");
    return 0;
}
