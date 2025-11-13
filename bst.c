#include<stdio.h>
#include<stdlib.h>

struct TreeNode {
    int data;
    struct TreeNode* left;
    struct TreeNode* right;
};


struct TreeNode* createNode(int data) {
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct TreeNode* insert(struct TreeNode* root, int data) {
    if (root == NULL) {
        return createNode(data);
    }
    
    if (data < root->data) {
        root->left = insert(root->left, data);
    }
    else if (data > root->data) {
        root->right = insert(root->right, data);
    }
    
    return root;
}



struct TreeNode* findMin(struct TreeNode* root) {
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}



struct TreeNode* deleteNode(struct TreeNode* root, int key) {
    if (root == NULL) {
        printf("Value %d not found!\n", key);
        return root;
    }
    
    // Search for the node to delete
    if (key < root->data) {
        root->left = deleteNode(root->left, key);
    }
    else if (key > root->data) {
        root->right = deleteNode(root->right, key);
    }
    else {
        
        
        
        printf("Deleting node with value %d: ", key);
        
        // CASE 1: No children (Leaf node)
        if (root->left == NULL && root->right == NULL) {
            printf("Leaf node case\n");
            free(root);
            return NULL;
        }
        
        // CASE 2: One child
        
        else if (root->left == NULL) {
            printf("Only right child case\n");
            struct TreeNode* temp = root->right;
            free(root);
            return temp;
        }
       
        else if (root->right == NULL) {
            printf("Only left child case\n");
            struct TreeNode* temp = root->left;
            free(root);
            return temp;
        }
        
        // CASE 3: Two children
        else {
            printf("Two children case\n");
            
            struct TreeNode* temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
    }
    return root;
}


void inOrder(struct TreeNode* root) {
    if (root != NULL) {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}


int main() {
    struct TreeNode* root = NULL;
    int choice, data;
    
    
    printf("1. Creation & Insertion\n");
    printf("2. Deletion \n");
    printf("3. Display Tree\n");
    printf("4. Exit\n");
    
    do {
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Enter data to insert: ");
                scanf("%d", &data);
                root = insert(root, data);
                break;
                
            case 2:
                if (root == NULL) {
                    printf("Tree is empty \n");
                } else {
                    printf("Enter data to delete: ");
                    scanf("%d", &data);
                    root = deleteNode(root, data);
                }
                break;
                
            case 3:
                if (root == NULL) {
                    printf("Tree is empty!\n");
                } else {
                    printf("\nIn-order : ");
                    inOrder(root);
                }
                break;
                
            case 4:
                printf("Exiting .\n");
                break;
                
            default:
                printf("Invalid choice! \n");
        }
    } while(choice != 4);
    
    return 0;
}
