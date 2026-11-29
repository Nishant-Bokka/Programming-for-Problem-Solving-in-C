/* Program 2: Depth-First Search Traversals (Preorder and Postorder) in K-ary Tree */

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

void preorder(const KaryNode *root) {
    if (!root) {
        return;
    }

    printf("%d ", root->data);
    for (int i = 0; i < K; i++) {
        if (root->child[i] != NULL) {
            preorder(root->child[i]);
        }
    }
}

void postorder(const KaryNode *root) {
    if (!root) {
        return;
    }

    for (int i = 0; i < K; i++) {
        if (root->child[i] != NULL) {
            postorder(root->child[i]);
        }
    }
    printf("%d ", root->data);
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
    int choice = 1;
    KaryNode *root = NULL;

    printf("=== Program 2: Depth-First Search Traversals (K = %d) ===\n\n", K);
    printf("1. Use standard 10-node demonstration tree\n");
    printf("2. Build custom tree interactively\n");
    printf("Select an option (1 or 2): ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input. Defaulting to standard tree.\n");
        clearInputBuffer();
        choice = 1;
    } else {
        clearInputBuffer();
    }

    if (choice == 2) {
        int rootVal;
        printf("\nEnter root node value: ");
        if (scanf("%d", &rootVal) != 1) {
            printf("Invalid input. Terminating.\n");
            return EXIT_FAILURE;
        }
        clearInputBuffer();

        root = createNode(rootVal);
        if (!root) {
            return EXIT_FAILURE;
        }

        for (int i = 0; i < K; i++) {
            int val;
            printf("  Enter value for root child[%d]: ", i);
            if (scanf("%d", &val) == 1) {
                root->child[i] = createNode(val);
            }
            clearInputBuffer();
        }

        if (root->child[0] != NULL) {
            printf("\nAdd children to root->child[0] (%d):\n", root->child[0]->data);
            for (int i = 0; i < K; i++) {
                int val;
                printf("  Enter value for child[0]->child[%d]: ", i);
                if (scanf("%d", &val) == 1) {
                    root->child[0]->child[i] = createNode(val);
                }
                clearInputBuffer();
            }
        }
    } else {
        root = createNode(1);
        if (!root) {
            return EXIT_FAILURE;
        }

        root->child[0] = createNode(2);
        root->child[1] = createNode(3);
        root->child[2] = createNode(4);

        if (root->child[0]) {
            root->child[0]->child[0] = createNode(5);
            root->child[0]->child[1] = createNode(6);
            root->child[0]->child[2] = createNode(7);
        }

        if (root->child[1]) {
            root->child[1]->child[0] = createNode(8);
            root->child[1]->child[1] = createNode(9);
            root->child[1]->child[2] = createNode(10);
        }
    }

    printf("\n--- Traversal Results ---\n");
    printf("Preorder Traversal:\t");
    preorder(root);
    printf("\n");

    if (choice == 1) {
        printf("Expected Preorder:\t1 2 5 6 7 3 8 9 10 4\n");
    }

    printf("Postorder Traversal:\t");
    postorder(root);
    printf("\n");

    if (choice == 1) {
        printf("Expected Postorder:\t5 6 7 2 8 9 10 3 4 1\n");
    }

    freeTree(&root);
    printf("\nTree memory deallocated successfully. Root is %s\n", root == NULL ? "NULL" : "VALID");

    return EXIT_SUCCESS;
}
