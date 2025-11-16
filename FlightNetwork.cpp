#include<iostream>
using namespace std;
#define MAX 10 
class cities{
      public:
      string city;
      cities* next;
      cities()
      {
        next=NULL;
      }
};

class flight{
      public:
      cities* head[MAX];
      public:
      flight()
      {
        for(int i=0;i<MAX;i++)
           head[i]=NULL;
      }
     void add_flight(cities*head_city,int n);
     void create_city(int n);
     void display();
     int check_flight(string city1,string city2);
};
void flight::create_city(int n)
{
      for(int i=0;i<n;i++)
      {
        head[i]=new cities;
        string city_name;
        cout<<"\n\nENTER THE AIRPORT CITY NAME\n\n";
        cin>>city_name;
        head[i]->city=city_name;
        add_flight(head[i],n);
      }
}
void flight::add_flight(cities*head_city,int n)
{
    int ch=1;
    int count=1;
    cities*temp=head_city;
    while(ch!=0)
    {
        temp->next= new cities;
        temp=temp->next;
        cout<<"ENTER THE Flight CITY NAME ----->  1"<<head_city->city<<"\t";
        cin>>temp->city;
        cout<<"\n\nDO YOU WANT TO ADD MORE FLIGHT (1.Yes/0.No)\n";
        cin>>ch;
        count++;
        if(count==n)
        {
          cout<<"\n\nno city is reameaning\n\n";
          break;
        }
    }
}
void flight::display()
{
  int i=0;
  cout<<"SR no\tCITY\t|\tFLIGHT AVAILABLE\n";
  while(head[i]!=NULL)
  {
    cities* temp=head[i];
    while(temp!=NULL)
    {
        cout<<temp->city<<"----->";
        temp=temp->next;
    }
    cout<<endl;
    i++;
  }
}
int flight::check_flight(string city1,string city2)
{
     int i=0;
     int flag=0;
     while(head[i]!=NULL)
     {
           if(head[i]->city==city1)
           {
            flag=1;
            break;
           }
           i++;
     }
     if(flag==1)
     {
        cities* temp=head[i];
        while(temp!=NULL)
        {
            temp=temp->next;
            if(temp->city==city2)
            {
              return 1;
            }
        }
        return 0;
     }
     else
     {
      return 0;
     }
}
int main(){
    flight obj;
    string city1,city2;
    int k;
    int choice;
    do{
    int ch;
    cout<<"\n\nENTER YOUR CHOICE\n\n1.ADD FLIGHT \n2.CHECK FLIGHT\n3.DISPLAY FLIGTH \n4.exit\n";
    cin>>ch;
    switch(ch)
    {
      case 1:
          int num;
          cout<<"\n\nENTER THE NUMBER OF CITIES\n\n";
          cin>>num;
          obj.create_city(num);
      break;
      case 2:
           cout<<"\n\nENTER THE CITIES\n\n";
           cin>>city1>>city2;
           k=obj.check_flight(city1,city2);
          if(k==1)
         {
            cout<<"\n\nFLIGHT IS AVAILABLE\n\n";
         }
          else
          {
             cout<<"\n\nFLIGHT IS UNVAILABLE\n\n";
          }
        break;
      case 3:
        obj.display();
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