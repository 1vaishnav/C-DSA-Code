#include<iostream>
using namespace std;
class HashTable{
       public: 
          int hashtable[10];
       public:
           HashTable()
           {
               for(int i=0;i<10;i++)
               {
                  hashtable[i]=-1;
               }
           }
           void insert_num(int key);
           int hashFunction(int key);
           void delete_num(int key);
           void display();
           void search(int key);

};
int HashTable :: hashFunction(int key)
{
      return (key%10);
}
void HashTable :: insert_num(int key)
{
          int index = hashFunction(key);
          if(hashtable[index]==-1)
          {
            hashtable[index]=key;
          }
          else{
            index++;
              while(hashtable[index]!=-1)
              {
                index++;
              }
              hashtable[index]=key;
          }
}
void HashTable :: display()
{
          
          for(int i=0;i<10;i++)
          {
            cout<<endl;
            cout<<" Slots "<<i;
            if(hashtable[i]==-1){
              continue;
            }
            cout<<"  :"<<hashtable[i];
            
          }
}
void HashTable :: delete_num(int key)
{
        int index = hashFunction(key);
        if(hashtable[index]==key)
        {
            hashtable[index]=-1;
            return;
        }
        while(index<10)
        {
             index++;
               if(hashtable[index]==key)
        {
            hashtable[index]=-1;
            return;
        }
        }
        cout<<"Number not present\n\n";
}

void HashTable :: search(int key)
{
        int comp=1;
        int index = hashFunction(key);
        if(hashtable[index]==key)
        {
             cout<<"Number is present\nComparision required:"<<comp<<"\n";
            return;
        }
        while(index<10)
        {
             index++;
             comp++;
               if(hashtable[index]==key)
        {
            cout<<"Number is present\nComparision required:"<<comp<<"\n";
            return;
        }
        }
        cout<<"Number not present\n\n";
}
int main()
{
      HashTable table;
   
     int choice,ch;
     int key;
     do{
    cout<<"\n\nENTER YOUR CHOICE\n\n1.INSERT TELEPHONE NUMBER\n2.DELETE NUMBER\n3.DISPLAY\n4>Search\n";
    cin>>choice;
     switch(choice){
        case 1:
              cout<<"ENTER THE NUMBER\n\n";
              cin>>key;
              table.insert_num(key);
        break;
        case 2:
             cout<<"ENTER THE NUMBER\n\n";
              cin>>key;
             table.delete_num(key);    
        break;
        case 3:
             table.display();
        break;
        case 4:
             cout<<"ENTER THE NUMBER\n\n";
              cin>>key;
             table.search(key);    
        break;
     }
     cout<<"DO YOU WANT TO CONTINUE 1.yes 2.no\n\n";
     cin>>ch;
     }while(ch==1);
    return 0;
}
