#include<iostream>
using namespace std;

class node{
public:
    int data;
    node* next;
    node() {
        next = NULL;
    }
};

class HashTable{
public:
    node* hashtable[10];
    HashTable() {
        for(int i = 0; i < 10; i++) {
            // Initialize each slot of the hashtable to NULL
            hashtable[i] = NULL;
        }
    }
    int hashFunction(int key);
    void insert_key(int key);
    void display();
    void delete_key(int key);
};

int HashTable::hashFunction(int key) {
    // Simple hash function: modulo division by table size
    return key % 10;
}

void HashTable::insert_key(int key) {
    int row_number = hashFunction(key);
    // Create a new node
    node* new_node = new node;
    new_node->data = key;
    new_node->next = NULL;

    // If the slot is empty, insert the new node directly
    if (hashtable[row_number] == NULL) {
        hashtable[row_number] = new_node;
    } else {
        // If the slot is not empty, traverse the linked list to find the end
        node* current = hashtable[row_number];
        while (current->next != NULL) {
            current = current->next;
        }
        // Append the new node at the end of the linked list
        current->next = new_node;
    }
}
void HashTable :: delete_key(int key)
{
    int key_index=hashFunction(key);
    node*pre = hashtable[key_index];
     node*curr=hashtable[key_index];
    while(hashtable[key_index]!=NULL)
    {
       
          if(curr->data==key)
          {
              pre->next=curr->next;
              delete curr;
              return;
          }
          else{
            pre=curr;
            curr=curr->next;
          }
    }
    cout<<"data is not present\n\n";
    }
void HashTable::display() {
    for (int i = 0; i < 10; i++) {
        node* current = hashtable[i];
        cout << "Slot " << i << ": ";
        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
}

int main() {
    HashTable table;
   
     int choice,ch;
     int key;
     do{
    cout<<"\n\nENTER YOUR CHOICE\n\n1.INSERT TELEPHONE NUMBER\n2.DELETE NUMBER\n3.DISPLAY\n\n";
    cin>>choice;
     switch(choice){
        case 1:
              cout<<"ENTER THE NUMBER\n\n";
              cin>>key;
              table.insert_key(key);
        break;
        case 2:
             cout<<"ENTER THE NUMBER\n\n";
              cin>>key;
             table.delete_key(20);    
        break;
        case 3:
             table.display();
        break;
     }
     cout<<"DO YOU WANT TO CONTINUE 1.yes 2.no\n\n";
     cin>>ch;
     }while(ch==1);
    return 0;
}
