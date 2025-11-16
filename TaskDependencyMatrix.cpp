#include<iostream>
using namespace std;
# define max 10

class person{
       public:
           int task[max][max];
           int indegree[max];
           int n;
        public:
        person(int n)
        {
            n=n;
            for(int i=0;i<max;i++)
            {
                indegree[i]=0;
                for(int j=0;j<max;j++)
                {
                    task[i][j]=0;
                }
            }
            
        } 
         

};
int main()
{
    int n;
     cout<<"Enter the number of task\n\n";
     cin>>n;
     
    return 0;
}