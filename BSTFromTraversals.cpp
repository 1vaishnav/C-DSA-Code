#include<iostream>
#include<string.h>
using namespace std;
#define max 10
class node{
    public:
      char data;
      node*left;
      node*right;
    public:
      node()
      {
        left=right=NULL;
      }
};
class bst{
    public:
      node*root;
      public:
         bst()
         {
            root=NULL;
         }
      node*create_bst(char inorder[],char preorder[]);
      void inorder(node*temp);
      void preorder(node*temp);
      void postorder(node*temp);

};
node*bst :: create_bst(char inorder[],char preorder[])
{
    
   char pre1[max],pre2[max],in1[max],in2[max];
   int i,j,k=0;
    
    if(preorder[0]=='\0')
      return NULL;
      node*temp;
    temp=new node;
    temp->data=preorder[0];
   for(i=0;inorder[i]!=preorder[0];i++)
       in1[i]=inorder[i];
   in1[i]='\0';
   
   for(j=i;inorder[j]!='\0';j++)
       in2[k++]=inorder[j]; 

    in2[k]='\0';
    i=j=0,k=1;
    for(k=1;preorder[k]!='\0';k++)
    {
        if(strchr(in1,preorder[k])!=NULL)
          pre1[i++]=preorder[k];
        else
          pre2[j++]=preorder[k];
    }
    pre1[i]='\0';
    pre2[j]='\0';
    temp->left= create_bst(in1,pre1);
    temp->right = create_bst(in2,pre2);
    return temp;
}

void bst :: inorder(node *temp)
{
    if(temp==NULL)
    {
        return;
    }
    if(temp != NULL)
    {
        inorder(temp->left);
        cout<<"  "<<temp->data;
        inorder(temp->right);
      
    }
    return;
}
void bst :: preorder(node *temp)
{
    if(temp==NULL)
    {
        return;
    }
    if(temp != NULL)
    {
      cout<<"  "<<temp->data;
        preorder(temp->left);
        preorder(temp->right);
      
    }
    return;
}
void bst :: postorder(node *temp)
{
    if(temp==NULL)
    {
        return;
    }
    if(temp != NULL)
    {
     
        postorder(temp->left);
        postorder(temp->right);
        cout<<"  "<<temp->data;
    }
    return;
}

int main()
{
    bst obj;
    
    char in[]={'e','d','f','b','a','g','c','\0'};
    char pr[]={'a','b','d','e','f','c','g','\0'};
  
    obj.root=obj.create_bst(in,pr);
    obj.inorder(obj.root);
    cout<<endl;
    obj.preorder(obj.root);
    cout<<endl;
    obj.postorder(obj.root);
    cout<<endl;
   return 0;
}