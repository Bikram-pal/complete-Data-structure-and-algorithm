#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *left,*right;
}node;

node * createBst(node * root, int data)
{
    if(root == NULL)
    {
        node * nw = (node *)malloc(sizeof(node));
        nw->data= data;
        nw->left = NULL;
        nw->right = NULL;
        root=nw;
    }
    else if(root->data>data)
    {
        root->left= createBst(root->left,data);
    }
    else 
    root->right=createBst(root->right,data);
    return root;
}

void inorder(node *root)
{
    if(root==NULL) return;
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

int main()
{
    int i;
    node *root;
    int data;
    root = NULL;
    
    do
    {
        printf("Enter the data: ");
        scanf("%d", &data);
        root = createBst(root, data);
        printf("if u want to create a next element to the bst the press 1 otherwise 0\n");
        printf("press: ");
        scanf("%d",&i);
    } while (i);
    
    inorder(root);
    
    return 0;
}