
#include<iostream>
#include<stack>
#include<algorithm>
#include<string.h>

using namespace std;

class node
{
    public:
    char data;
    node *lchild,*rchild;
    node()
    {
        lchild=rchild=NULL;
    }
    
};

class Expression_tree
{

    public:
        node *root;
        void create(string);
        void postn();
        void deletetree(node*temp);
		void swaptree(node*temp);
};

void Expression_tree :: create(string post)
{
	reverse(post.begin(),post.end());
    node* pop2;
    node* pop1;
    stack<node*> st;
     
	for(int i=0;post[i]!='\0';i++)
	{
        char ch= post[i];
    	if(ch>='a' && ch<='z' || ch>='A' && ch<='Z')
    	{
       	 	node* temp = new node();
        	temp->data = ch;
        	st.push(temp);
   		 }
    	else
    	{
        
        	pop1=st.top();
       	 	st.pop();
        	pop2=st.top();
        	st.pop();
        
        	node* newNode = new node();
        	newNode->data = ch;
        	newNode->lchild=pop1;
    		newNode->rchild=pop2;
    		st.push(newNode);
        }
     }
     
     root=st.top();
	 cout<<"TREE IS CREATED SUCCESSFULLY\n\n";
}

void Expression_tree :: postn()
{
	
	node*temp = root;
	stack<node*> s1;
	stack<char> s2;
	char flag;
	
    while(1)
	{
		while(temp!=NULL)
		{
			s1.push(temp);
			s2.push('l');
			temp=temp->lchild;
		}
		if(!s1.empty())
		{
			temp=s1.top();
			s1.pop();
			flag=s2.top();
			s2.pop();
			if(flag=='l')
			{
				s1.push(temp);
				s2.push('r');
				temp=temp->rchild;
			}
			else
			{
				cout<<temp->data;
				temp=NULL;
			}
		}
		else{
			return;
		}
	}
}
void Expression_tree:: deletetree(node*temp)
{
	  if(root==NULL)
	  {
		cout<<"\ntree is deleted\n";
	  }
	  if(temp==NULL)
	  {
		return;
	  }
	  deletetree(temp->lchild);
	  deletetree(temp->rchild);
	  delete temp;
}
void Expression_tree::swaptree(node*temp)
{
       if(root==NULL)
	{
		cout<<"TREE IS EMPTY\n\n";
		return;
	}
	   if(temp->lchild==NULL&&temp->rchild==NULL)
	   {
		return;
	   }
	   if(temp->lchild!=NULL && temp->rchild!=NULL)
	   {
	   node*left;
	   left=temp->lchild;
	   temp->lchild=temp->rchild;
	   temp->rchild=left;
	   }
	   else if(temp->lchild!=NULL && temp->rchild==NULL)
	   {
		   temp->rchild=new node;
		   temp->rchild=temp->lchild;
		   delete temp->lchild;
	   }
	   else{
		      temp->lchild=new node;
		      temp->lchild=temp->rchild;
		      delete temp->rchild;
	   }
	   swaptree(temp->lchild);
	   swaptree(temp->rchild);
       return;
	   if(temp==NULL)
	   {
		cout<<"\ntree is empty\n";
	   }
}
int main()
{


    Expression_tree t;
    char postfix [20];
    
    cout << "\nEnter the pretfix expression : ";
    cin>>postfix;
   
     t.create(postfix);
    
	int ch;
	 
     do{
     int choice;
	 cout<<"ENTER YOUR CHOICE\n\n1.PRINT THE POST ORDER\n2.DELETE TREE \n3.SWAP THE TREE\n\n";
	 cin>>choice;
	 switch(choice)
	 {
		case 1:
		     t.postn();
		break;
		case 2:
		     
	         t.deletetree(t.root);
	    break;
		case 3:
		         node*temp=t.root;
		         t.swaptree(t.root);
		break;
	 }
	     cout<<"\n\nDO YOU WANT TO CONTINUE  1.yes 2.no\n\n";
		 cin>>ch;
	 }while(ch==1);
    return 0;
}