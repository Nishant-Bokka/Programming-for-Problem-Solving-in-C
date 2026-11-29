/* Program 1: Node Creation, Child Insertion, and Deallocation in K-ary Tree */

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
    KaryNode *newNode = (KaryNode*)malloc(sizeof(KaryNode));
    if (!newNode) {
        fprintf(stderr, "Error: Memory allocation failed for node %d\n", data);
        return NULL;
    }

    newNode->data = data;
    for (int i = 0; i < K; i++) {
        newNode->child[i] = NULL;
    }

    return newNode;
}

bool insertChild(KaryNode *parent, int data) {
    if (!parent) {
        return false;
    }

    for (int i = 0; i < K; i++) {
        if (parent->child[i] == NULL) {
            parent->child[i] = createNode(data);
            return parent->child[i] != NULL;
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
    int rootVal;
    int numChildren;
    int childVal;

    printf("=== Program 1: K-ary Tree Lifecycle Management (K = %d) ===\n\n", K);

    printf("Enter integer value for root node: ");
    if (scanf("%d", &rootVal) != 1) {
        printf("Invalid input. Terminating program.\n");
        return EXIT_FAILURE;
    }
    clearInputBuffer();

    KaryNode *root = createNode(rootVal);
    if (!root) {
        return EXIT_FAILURE;
    }

    printf("Enter number of children to insert under root (0 to %d): ", K);
    if (scanf("%d", &numChildren) != 1 || numChildren < 0 || numChildren > K) {
        printf("Invalid number of children. Defaulting to 0.\n");
        numChildren = 0;
    }
    clearInputBuffer();

    for (int i = 0; i < numChildren; i++) {
        printf("  Enter value for child %d: ", i + 1);
        if (scanf("%d", &childVal) != 1) {
            printf("  Invalid input. Skipping remaining children.\n");
            clearInputBuffer();
            break;
        }
        clearInputBuffer();
        insertChild(root, childVal);
    }

    if (numChildren > 0 && root->child[0] != NULL) {
        int numGrandChildren;
        printf("\nEnter number of children to insert under first child (%d) (0 to %d): ", root->child[0]->data, K);
        if (scanf("%d", &numGrandChildren) == 1 && numGrandChildren >= 0 && numGrandChildren <= K) {
            clearInputBuffer();
            for (int i = 0; i < numGrandChildren; i++) {
                printf("  Enter value for grandchild %d: ", i + 1);
                if (scanf("%d", &childVal) != 1) {
                    clearInputBuffer();
                    break;
                }
                clearInputBuffer();
                insertChild(root->child[0], childVal);
            }
        } else {
            clearInputBuffer();
        }
    }

    printf("\n--- Tree Hierarchy Summary ---\n");
    printf("Root Node: %d\n", root->data);
    printf("Direct Children of Root:\n");
    for (int i = 0; i < K; i++) {
        if (root->child[i] != NULL) {
            printf("\tChild[%d]: %d\n", i, root->child[i]->data);
        } else {
            printf("\tChild[%d]: NULL (Empty slot)\n", i);
        }
    }

    if (root->child[0] != NULL) {
        printf("Children of First Child (%d):\n", root->child[0]->data);
        for (int i = 0; i < K; i++) {
            if (root->child[0]->child[i] != NULL) {
                printf("\tChild[0]->child[%d]: %d\n", i, root->child[0]->child[i]->data);
            }
        }
    }

    printf("\nDeallocating tree memory...\n");
    freeTree(&root);
    printf("Tree deallocated successfully. Root pointer is %s\n", root == NULL ? "NULL" : "VALID");

    return EXIT_SUCCESS;
}
