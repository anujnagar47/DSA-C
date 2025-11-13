#include <stdio.h>
#include <stdlib.h>

struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};

struct TreeNode* createNode(int data) {
    if (data == -1) return NULL;
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// Tree creation (pre-order style)
struct TreeNode* createTreeInteractive() {
    int data;
    printf("Enter node data (-1 for NULL): ");
    scanf("%d", &data);
    if (data == -1) return NULL;

    struct TreeNode* node = createNode(data);
    printf("Enter left child of %d:\n", data);
    node->left = createTreeInteractive();
    printf("Enter right child of %d:\n", data);
    node->right = createTreeInteractive();
    return node;
}

void preOrder(struct TreeNode* root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preOrder(root->left);
    preOrder(root->right);
}

void inOrder(struct TreeNode* root) {
    if (root == NULL) return;
    inOrder(root->left);
    printf("%d ", root->data);
    inOrder(root->right);
}

void postOrder(struct TreeNode* root) {
    if (root == NULL) return;
    postOrder(root->left);
    postOrder(root->right);
    printf("%d ", root->data);
}

int main() {
    struct TreeNode* root = NULL;
    int choice;

    do {
        printf("\n Binary Tree Menu \n");
        printf("1. Create Tree \n");
        printf("2. Pre-order Traversal\n");
        printf("3. In-order Traversal\n");
        printf("4. Post-order Traversal\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printf("Create your tree (enter -1 for no node):\n");
                root = createTreeInteractive();
                printf("Tree created successfully!\n");
                break;

            case 2:
                if (root == NULL) {
                    printf("Tree is empty!\n");
                } else {
                    printf("Pre-order Traversal: ");
                    preOrder(root);
                    printf("\n");
                }
                break;

            case 3:
                if (root == NULL) {
                    printf("Tree is empty!\n");
                } else {
                    printf("In-order Traversal: ");
                    inOrder(root);
                    printf("\n");
                }
                break;

            case 4:
                if (root == NULL) {
                    printf("Tree is empty!\n");
                } else {
                    printf("Post-order Traversal: ");
                    postOrder(root);
                    printf("\n");
                }
                break;

            case 5:
                printf("Exiting.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while(choice != 5);

    return 0;
}