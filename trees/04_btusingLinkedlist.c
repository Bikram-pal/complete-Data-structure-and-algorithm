#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node * left, *right;
}node;

struct node * createbt()
{
    int x;
    printf("Enter your node: ");
    scanf("%d",&x);
    if(x==0)
    {
        return NULL;
    }

    node * nw = (node*)malloc(sizeof(node));
    nw->data=x;
    nw->left = NULL;
    nw->right = NULL;

    printf("Enter left root of %d\n",x);
    nw->left=createbt();
    printf("Enter right root of %d\n",x);
    nw->right=createbt();
    return nw;
}

void inorder(node * root)
{
    if(root!=NULL)
    {
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
    }
}

int main()
{
    node * root;
    root= createbt();
    printf("inorder: ");
    inorder(root);
    return 0;
}