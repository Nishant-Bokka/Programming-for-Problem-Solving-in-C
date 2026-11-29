/* Program 4: Structural Metrics and Multi-Way Key Search in K-ary Tree */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define K 3

typedef struct KaryNode {
    int data;
    struct KaryNode *child[K];
} KaryNode;

static void clearInputBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

KaryNode* createNode(int data) {
    KaryNode *node = (KaryNode*)malloc(sizeof(KaryNode));
    if (!node) {
        return NULL;
    }

    node->data = data;
    for (int i = 0; i < K; i++) {
        node->child[i] = NULL;
    }

    return node;
}

int treeHeight(const KaryNode *root) {
    if (!root) {
        return -1;
    }

    int maxSub = -1;
    for (int i = 0; i < K; i++) {
        int h = treeHeight(root->child[i]);
        if (h > maxSub) {
            maxSub = h;
        }
    }

    return maxSub + 1;
}

int countNodes(const KaryNode *root) {
    if (!root) {
        return 0;
    }

    int total = 1;
    for (int i = 0; i < K; i++) {
        total += countNodes(root->child[i]);
    }

    return total;
}

int countLeaves(const KaryNode *root) {
    if (!root) {
        return 0;
    }

    bool isLeaf = true;
    for (int i = 0; i < K; i++) {
        if (root->child[i] != NULL) {
            isLeaf = false;
            break;
        }
    }

    if (isLeaf) {
        return 1;
    }

    int leaves = 0;
    for (int i = 0; i < K; i++) {
        leaves += countLeaves(root->child[i]);
    }

    return leaves;
}

bool searchKey(const KaryNode *root, int target) {
    if (!root) {
        return false;
    }

    if (root->data == target) {
        return true;
    }

    for (int i = 0; i < K; i++) {
        if (searchKey(root->child[i], target)) {
            return true;
        }
    }

    return false;
}

void freeTree(KaryNode **rootRef) {
    if (!rootRef || !*rootRef) {
        return;
    }

    KaryNode *root = *rootRef;
    for (int i = 0; i < K; i++) {
        if (root->child[i] != NULL) {
            freeTree(&root->child[i]);
        }
    }

    free(root);
    *rootRef = NULL;
}

int main(void) {
    printf("=== Program 4: Structural Metrics and Search (K = %d) ===\n\n", K);

    KaryNode *root = createNode(10);
    if (!root) {
        return EXIT_FAILURE;
    }

    root->child[0] = createNode(20);
    root->child[1] = createNode(30);

    if (root->child[0]) {
        root->child[0]->child[0] = createNode(40);
        root->child[0]->child[1] = createNode(50);
    }

    if (root->child[1]) {
        root->child[1]->child[0] = createNode(60);
    }

    printf("--- Tree Structural Metrics ---\n");
    printf("Tree Height:\t%d\t(Expected: 2)\n", treeHeight(root));
    printf("Total Nodes:\t%d\t(Expected: 6)\n", countNodes(root));
    printf("Leaf Nodes:\t%d\t(Expected: 3)\n\n", countLeaves(root));

    printf("--- Interactive Multi-Way Key Search ---\n");
    int searchTarget;
    int keepSearching = 1;

    while (keepSearching) {
        printf("Enter an integer key to search: ");
        if (scanf("%d", &searchTarget) == 1) {
            clearInputBuffer();
            bool found = searchKey(root, searchTarget);
            printf("Result for key %d:\t%s\n", searchTarget, found ? "FOUND" : "NOT FOUND");
        } else {
            clearInputBuffer();
            printf("Invalid input.\n");
        }

        printf("Search another key? (1 = Yes, 0 = No): ");
        if (scanf("%d", &keepSearching) != 1) {
            clearInputBuffer();
            keepSearching = 0;
        } else {
            clearInputBuffer();
        }
        printf("\n");
    }

    freeTree(&root);
    printf("Tree memory deallocated successfully. Root is %s\n", root == NULL ? "NULL" : "VALID");

    return EXIT_SUCCESS;
}
