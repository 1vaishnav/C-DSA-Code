#include<iostream>
using namespace std;
class node{
    public:
        int data;
        node*left;
        node*right;
    public:
        node(int value)
        {
            data=value;
            left=right=NULL;
        }
};
node* insert_node(node*root,int value)
{
    if(root==NULL)
    {
        return new node(value);
    }
    if(value>root->data)
    {
        root->right=insert_node(root->right,value);
    }
    else{
        //value is less than root->data;
        root->left=insert_node(root->left,value);
    }
    
    return root;
}
int height(node*root)
{
      if(root == NULL) return 1;
      int leftheight = height(root->left);
      int rightheight = height(root->right);
      return 1+max(leftheight,rightheight);
}
int longest_path(node*root,int value)
{
       return height(root);
}
int minimum(node*root){
      if(root->left==NULL)
      {
        return root->data;
      }
      return minimum(root->left);
}

node* search(node* root,int value)
{
    if(root==NULL)
    {
        return NULL;
    }
    if(value==root->data)
    {
        return root;
    }
    if(value<root->data)
    {
           return search(root->left,value);
    }
    else{
           return search(root->right,value);
    }
    
}

void ascending(node*root){
    if(root==NULL)
    {
        return ;
    }
    ascending(root->left);
    cout<<root->data<<"  ";
    ascending(root->right);

}

void decending(node*root){
    if(root==NULL)
    {
        return ;
    }
    decending(root->right);
    cout<<root->data<<"  ";
    decending(root->left);

}
int main()
{

     int r;
     cout<<"\n\nENTER THE ROOT NODE\n\n";
     cin>>r;
     node*root=NULL;
     int ch;
     root=insert_node(root,r);
     do{
     int choice;
     cout<<"ENTER YOUR CHOICE\n1.INSERT THE NODE\n2.FIND THE NUMBER OF NODES IN LONGEST PATH FROM THE ROOT\n3.MINIMUM DATA VALUE IN TREE\n4.SEARCH A VALUE\n5.PRINT VALUE IN ASCENDING AND DECENDING ORDER\n\n";
     cin>>choice;

     switch(choice)
     {
        case 1:
            int curr;
            cout<<"ENTER THE DATA\n";
            cin>>curr;
            insert_node(root,curr);
        break;
        case 2:
             cout<<longest_path(root,r)-1<<endl;
        break;
        case 3:
              cout<<minimum(root)<<endl;
        break;
        case 4:
             int value;
             cout<<"ENTER THE VALUE TO BO SEARCH\n\n";
             cin>>value;
             if(search(root,value)!=NULL)
             {
                cout<<"NUMBER IS PRESENT\n\n";
             }
             else{
                cout<<"NUMBER IS NOT PRESENT\n\n";
             }
        break;
        case 5:
               cout<<"ACENDING ORDER------->  ";
               ascending(root);
               cout<<endl;
                cout<<"DECENDING ORDER------->  ";
               decending(root);
               cout<<endl;
        break;
        default:
            cout<<"INVALIDE CHOICE\n\n";
        break;
     }
     cout<<"DO YOU WANT TO CONTINUE  1.yes 2.no\n\n";
     cin>>ch;
     }while(ch==1);
    return 0;
}