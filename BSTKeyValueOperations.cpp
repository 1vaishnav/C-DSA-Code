#include<iostream>
using namespace std;

class node {
public:
    string key;
    string value;
    node* left;
    node* right;
    node() {
        left = right = NULL;
    }
};

class BST {
public:
    node* root;
    BST() {
        root = NULL;
    }
    void create(string key,string value, node*& temp);
    int find(string key, node* temp);
    void delete_key(string key,node*temp);
    void ascending_order(node*temp);
    void decending_order(node*temp);
};

void BST::create(string key,string value, node*& temp) {
    if (temp == NULL) {
        temp = new node;
        temp->key = key;
        temp->value = value; 
        return;
    }
    if (key < temp->key) {
        create(key,value, temp->left);
    }
    else {
        create(key,value, temp->right);
    }
}

int BST::find(string key, node* temp) {
    if (root == NULL) {
        cout << "TREE IS EMPTY\n";
        return 0;
    }
     if (temp == NULL) {
        cout << "key is not found\n";
        return 0;
    }
    if (temp->key == key) {
        cout << "Key is present\n\n";
        return 1;
    }
    if (temp->key > key) {
        
        return find(key, temp->left)+1;
    }
    else {
        
        return find(key, temp->right)+1;
    }
}

void BST::delete_key(string key,node*temp)
{
    if(temp==NULL)
    {
        cout<<"Tree is empty\n\n";
        return;
    }
    node*parent,*x;
    while(temp!=NULL)
    {
    if(key<temp->key)
    {
        parent=temp;
        temp=temp->left;
    }
    else if(key==temp->key)
    {
        break;
    }
    else
    {
        parent=temp;
        temp=temp->right;
    }
    }
    if(temp==NULL)
    {
        cout<<"key is not found\n\n";
        return;
    }
    else{
       
        if(temp->right!=NULL)

           {
               parent=temp;
               x=temp->right;
               while(x!=NULL)
               {
                parent=x;
                x=x->left;
               }
               temp->key=x->key;
               temp=x;
           }
          if(temp->left==NULL&&temp->right==NULL)
          {
            if(temp!=root)
            {
                if(parent->left==temp)
                {
                    parent->left=NULL;
                }
                else{
                    parent->right=NULL;
                }
            }
            else{
                root=NULL;
            }
            delete temp;

          } 
          else if(temp->right==NULL&&temp->left!=NULL)
        {
          if(temp!=root)
            {
            if(parent->left==temp)
            {
                parent->left=temp->left;
            }
            else{
                parent->right=temp->left;
            }
            }
          else{
                root=temp->left;
            }
            delete temp;
        }
     }
}

void BST::ascending_order(node*temp)
{
    if(root==NULL)
    {
        cout<<"TREE IS EMPTY\n\n";
        return;
    }
    else if(temp==NULL)
    {
        return;
    }
    else{
        ascending_order(temp->left);
         cout<<temp->key<<",";
        ascending_order(temp->right);
       
    }
}
void BST::decending_order(node*temp)
{
    if(root==NULL)
    {
        cout<<"TREE IS EMPTY\n\n";
        return;
    }
    else if(temp==NULL)
    {
        return;
    }
    else{
        decending_order(temp->right);
         cout<<temp->key<<",";
        decending_order(temp->left);
       
    }
}
int main() {
    BST obj;
    string key,value;
    cout << "Enter the key and value\n\n";
    cin >> key>>value;
    string key1;
    obj.create(key,value, obj.root);
    int ch;
    int op;
    do {
        cout << "ENTER YOUR CHOICE\n\n1.INSERT DATA.\n2.FIND KEY\n3.DELETE\n4.ACENDING ORDER\n5.DECENDING ORDER\n";
        cin >> op;
        switch (op) {
        case 1:
            cout << "Enter the key and value\n\n";
            cin >>key>>value;
            obj.create(key,value, obj.root);
            break;
        case 2:
            cout << "Enter the key to be find\n\n";
            cin >> key1;  
            cout<<"MAXIMUM COMPARISONS IS   :"<<obj.find(key1, obj.root);   
            break;  
        
        case 3:
             cout<<"Enter the key to be deleted\n\n";
             cin>>key1;
             obj.delete_key(key1,obj.root);
        break;
        
        case 4:
              obj.ascending_order(obj.root);
        break;
        case 5:
         obj.decending_order(obj.root);
        break;
        }
        cout << "\n\nDO YOU WANT TO CONTINUE 1yes 2.no\n\n";
        cin >> ch;
    } while (ch == 1);
    return 0;
}
