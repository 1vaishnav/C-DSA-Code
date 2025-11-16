//recursive dfs
#include<iostream>
using namespace std;
#define MAX 10 
class cities{
      public:
      int city;
      cities* next;
      cities()
      {
        next=NULL;
      }
};

class flight{
      public:
      cities* head[MAX];
      int visited[MAX];
      public:
      flight()
      {
        for(int i=0;i<MAX;i++)
        {
           head[i]=NULL;
           visited[i]=0;
        }
      }
     void add_flight(cities*head_city,int n);
     void create_city(int n);
     void dfs(int i);
     void bfs(int i);
};

void flight::create_city(int n)
{
      for(int i=0;i<n;i++)
      {
        head[i]=new cities;
        int city_name;
        cout<<"\n\nENTER THE VERTEX\n\n";
        cin>>city_name;
        head[i]->city=city_name;
        add_flight(head[i],n);
      }
}
void flight::add_flight(cities*head_city,int n)
{
    int ch=1;
    int count=0;
    cities*temp=head_city;
    while(ch!=0)
    {
        
        temp->next= new cities;
        temp=temp->next;
        cout<<"ENTER THE CONNECTED VERTEX  "<<head_city->city<<"\t";
        cin>>temp->city;
        cout<<"\n\nDO YOU WANT TO ADD MORE CONNECTED VERTEX (1.Yes/0.No)\n";
        cin>>ch;
        count++;
        if(count==n)
        {
          cout<<"\n\nNO OF VERTEX OUT OF BOUND\n\n";
          break;
        }
    }
}
void flight :: dfs(int i)
{
     cities*curr;
     int w;
     curr = head[i];
     cout<<"\t"<<curr->city<<"------>";
     visited[i]=1;
     curr=curr->next;
     while(curr!=NULL)
     {
      if(!visited[w=(curr->city-1)])
      dfs(w);
      curr=curr->next;
     }
     return;
}

int main(){
    flight obj;
    
    int k;
    int choice;
    do{
    int ch;
    cout<<"\n\nENTER YOUR CHOICE\n\n1.ADD vertex \n2.DFS\n3.DISPLAY graph\n4.exit\n";
    cin>>ch;
    switch(ch)
    {
      case 1:
          int num;
          cout<<"\n\nENTER THE NUMBER OF VERTEX\n\n";
          cin>>num;
          obj.create_city(num);
      break;
      case 2:
           obj.dfs(0);
           cout<<endl;
        break;
      case 3:
          //  obj.bfs(0);
      break;
      case 4:
        exit(0);
        break;
        default:
        cout<<"\n\nINVALIDE CHOICE\n\n";
        break;
    }
    cout<<"do you want to continue 1.yes 2.no\n";
    cin>>choice;
    }while(choice==1);
    return 0;
}