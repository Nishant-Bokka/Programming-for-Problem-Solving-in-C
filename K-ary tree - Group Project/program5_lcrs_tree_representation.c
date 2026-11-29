/* Program 5: Left-Child Right-Sibling (LCRS) Tree Representation and Traversal */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct LCRSNode {
    int data;
    struct LCRSNode *firstChild;
    struct LCRSNode *nextSibling;
} LCRSNode;

static void clearInputBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

LCRSNode* createLCRSNode(int data) {
    LCRSNode *node = (LCRSNode*)malloc(sizeof(LCRSNode));
    if (!node) {
        return NULL;
    }

    node->data = data;
    node->firstChild = NULL;
    node->nextSibling = NULL;

    return node;
}

void addChildLCRS(LCRSNode *parent, int data) {
    if (!parent) {
        return;
    }

    LCRSNode *newNode = createLCRSNode(data);
    if (!newNode) {
        return;
    }

    if (parent->firstChild == NULL) {
        parent->firstChild = newNode;
    } else {
        LCRSNode *curr = parent->firstChild;
        while (curr->nextSibling != NULL) {
            curr = curr->nextSibling;
        }
        curr->nextSibling = newNode;
    }
}

void printLCRSPreorder(const LCRSNode *root) {
    if (!root) {
        return;
    }

    printf("%d ", root->data);
    printLCRSPreorder(root->firstChild);
    printLCRSPreorder(root->nextSibling);
}

void freeLCRS(LCRSNode **rootRef) {
    if (!rootRef || !*rootRef) {
        return;
    }

    LCRSNode *root = *rootRef;
    if (root->firstChild != NULL) {
        freeLCRS(&root->firstChild);
    }
    if (root->nextSibling != NULL) {
        freeLCRS(&root->nextSibling);
    }

    free(root);
    *rootRef = NULL;
}

int main(void) {
    int choice = 1;
    LCRSNode *root = NULL;

    printf("=== Program 5: Left-Child Right-Sibling (LCRS) Tree in C ===\n\n");
    printf("Sizeof(LCRSNode):\t%zu bytes (invariant across all arities)\n\n", sizeof(LCRSNode));
    printf("1. Use standard 10-node demonstration LCRS tree\n");
    printf("2. Build custom LCRS tree interactively\n");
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

        root = createLCRSNode(rootVal);
        if (!root) {
            return EXIT_FAILURE;
        }

        int numChildren;
        printf("Enter number of children to add under root (arbitrary arity): ");
        if (scanf("%d", &numChildren) == 1 && numChildren > 0) {
            clearInputBuffer();
            for (int i = 0; i < numChildren; i++) {
                int val;
                printf("  Enter value for child %d: ", i + 1);
                if (scanf("%d", &val) == 1) {
                    addChildLCRS(root, val);
                }
                clearInputBuffer();
            }
        } else {
            clearInputBuffer();
        }

        if (root->firstChild != NULL) {
            printf("\nEnter number of children to add under first child (%d): ", root->firstChild->data);
            int subCount;
            if (scanf("%d", &subCount) == 1 && subCount > 0) {
                clearInputBuffer();
                for (int i = 0; i < subCount; i++) {
                    int val;
                    printf("  Enter value for grandchild %d: ", i + 1);
                    if (scanf("%d", &val) == 1) {
                        addChildLCRS(root->firstChild, val);
                    }
                    clearInputBuffer();
                }
            } else {
                clearInputBuffer();
            }
        }
    } else {
        root = createLCRSNode(1);
        if (!root) {
            return EXIT_FAILURE;
        }

        addChildLCRS(root, 2);
        addChildLCRS(root, 3);
        addChildLCRS(root, 4);
        addChildLCRS(root, 5);

        if (root->firstChild) {
            addChildLCRS(root->firstChild, 20);
            addChildLCRS(root->firstChild, 21);
            addChildLCRS(root->firstChild, 22);

            if (root->firstChild->nextSibling && root->firstChild->nextSibling->nextSibling) {
                LCRSNode *node4 = root->firstChild->nextSibling->nextSibling;
                addChildLCRS(node4, 40);
                addChildLCRS(node4, 41);
            }
        }
    }

    printf("\n--- LCRS Preorder Traversal ---\n");
    printf("Preorder Traversal:\t");
    printLCRSPreorder(root);
    printf("\n");

    if (choice == 1) {
        printf("Expected Preorder:\t1 2 20 21 22 3 4 40 41 5\n");
    }

    freeLCRS(&root);
    printf("\nLCRS tree deallocated successfully. Root is %s\n", root == NULL ? "NULL" : "VALID");

    return EXIT_SUCCESS;
}
