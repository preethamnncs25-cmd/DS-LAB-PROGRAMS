#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *left;
    struct node *right;
} Node;

Node *create(int value)
{
    Node *temp = (Node *)malloc(sizeof(Node));

    if (temp == NULL)
    {
        printf("Memory allocation failed.\n");
        exit(1);
    }

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;

    return temp;
}

Node *insert(Node *root, int value)
{
    if (root == NULL)
    {
        return create(value);
    }

    if (value < root->data)
    {
        root->left = insert(root->left, value);
    }
    else if (value > root->data)
    {
        root->right = insert(root->right, value);
    }

    return root;
}

void inorder(Node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(Node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(Node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

int main(void)
{
    Node *root = NULL;
    int n;
    int value;
    int i;

    printf("ENTER THE NUMBER OF NODES: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("ENTER THE ELEMENT %d: ", i);
        scanf("%d", &value);
        root = insert(root, value);
    }

    printf("\nINORDER: ");
    inorder(root);

    printf("\nPREORDER: ");
    preorder(root);

    printf("\nPOSTORDER: ");
    postorder(root);

    printf("\n");

    return 0;
}
