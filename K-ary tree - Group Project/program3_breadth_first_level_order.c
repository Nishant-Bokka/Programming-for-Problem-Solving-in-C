/* Program 3: Breadth-First (Level-Order) Traversal with FIFO Queue in K-ary Tree */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#define K 4
#define QUEUE_MAX 1024

typedef struct KaryNode {
    int data;
    struct KaryNode *child[K];
} KaryNode;

typedef struct {
    const KaryNode *data[QUEUE_MAX];
    int front;
    int rear;
    int size;
} Queue;

static void clearInputBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

void initQueue(Queue *q) {
    q->front = 0;
    q->rear = 0;
    q->size = 0;
}

bool enqueue(Queue *q, const KaryNode *node) {
    if (q->size >= QUEUE_MAX) {
        return false;
    }

    q->data[q->rear] = node;
    q->rear = (q->rear + 1) % QUEUE_MAX;
    q->size++;
    return true;
}

const KaryNode* dequeue(Queue *q) {
    if (q->size == 0) {
        return NULL;
    }

    const KaryNode *node = q->data[q->front];
    q->front = (q->front + 1) % QUEUE_MAX;
    q->size--;
    return node;
}

bool isQueueEmpty(const Queue *q) {
    return q->size == 0;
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

void levelOrder(const KaryNode *root) {
    if (!root) {
        return;
    }

    Queue q;
    initQueue(&q);
    enqueue(&q, root);

    int level = 0;
    while (!isQueueEmpty(&q)) {
        int count = q.size;
        printf("Level %d:\t", level++);

        for (int i = 0; i < count; i++) {
            const KaryNode *curr = dequeue(&q);
            if (curr != NULL) {
                printf("%d ", curr->data);
                for (int c = 0; c < K; c++) {
                    if (curr->child[c] != NULL) {
                        enqueue(&q, curr->child[c]);
                    }
                }
            }
        }
        printf("\n");
    }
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

    printf("=== Program 3: Breadth-First (Level-Order) Traversal (K = %d) ===\n\n", K);
    printf("1. Use standard Quadtree demonstration tree\n");
    printf("2. Build custom Quadtree interactively\n");
    printf("Select an option (1 or 2): ");

    if (scanf("%d", &choice) != 1) {
        printf("Invalid input. Defaulting to standard Quadtree.\n");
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

        int numChildren;
        printf("Enter number of children for root (0 to %d): ", K);
        if (scanf("%d", &numChildren) == 1 && numChildren >= 0 && numChildren <= K) {
            clearInputBuffer();
            for (int i = 0; i < numChildren; i++) {
                int val;
                printf("  Enter value for child %d: ", i + 1);
                if (scanf("%d", &val) == 1) {
                    root->child[i] = createNode(val);
                }
                clearInputBuffer();
            }
        } else {
            clearInputBuffer();
        }

        if (root->child[0] != NULL) {
            printf("\nEnter number of children for first child (%d) (0 to %d): ", root->child[0]->data, K);
            int subCount;
            if (scanf("%d", &subCount) == 1 && subCount >= 0 && subCount <= K) {
                clearInputBuffer();
                for (int i = 0; i < subCount; i++) {
                    int val;
                    printf("  Enter value for grandchild %d: ", i + 1);
                    if (scanf("%d", &val) == 1) {
                        root->child[0]->child[i] = createNode(val);
                    }
                    clearInputBuffer();
                }
            } else {
                clearInputBuffer();
            }
        }
    } else {
        root = createNode(100);
        if (!root) {
            return EXIT_FAILURE;
        }

        root->child[0] = createNode(201);
        root->child[1] = createNode(202);
        root->child[2] = createNode(203);
        root->child[3] = createNode(204);

        if (root->child[0]) {
            root->child[0]->child[0] = createNode(301);
            root->child[0]->child[1] = createNode(302);
        }

        if (root->child[2]) {
            root->child[2]->child[0] = createNode(303);
        }
    }

    printf("\n--- Breadth-First Level-Order Traversal ---\n");
    levelOrder(root);

    freeTree(&root);
    printf("\nTree memory deallocated successfully. Root is %s\n", root == NULL ? "NULL" : "VALID");

    return EXIT_SUCCESS;
}
