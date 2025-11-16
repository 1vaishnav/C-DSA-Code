#include<iostream>
using namespace std;
# define max 20

int main()
{
    int n;

    cout<<"Enter the number of students\n\n";
    cin>>n;
    int marks[max];
    cout<<"enter the marks\n";
    for(int i=0;i<n;i++)
      cin>>marks[i];
    
    int c,root,temp;
    for(int i=1;i<n;i++)
    {
        c=i;
        do{
            root=(c-1)/2;
            if(marks[root]<marks[c])
            {
                temp=marks[root];
                marks[root]=marks[c];
                marks[c]=temp;
            }
            c=root;
        }while(c!=0);
        
    }
    cout<<" max heap array  \n";
    for(int i=0;i<n;i++)
      cout<<marks[i]<<"   ";

    cout<<"maximum marks "<<marks[0]<<" \n";
   //for(int n=0;n<)
   
   
    for(int i=1;i<n;i++)
    {
        c=i;
        do{
            root=(c-1)/2;
            if(marks[root]>marks[c])
            {
                temp=marks[root];
                marks[root]=marks[c];
                marks[c]=temp;
            }
            c=root;
        }while(c!=0);
        
    }
    cout<<marks[0];
    return 0;
}