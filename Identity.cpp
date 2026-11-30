#include <iostream>
using namespace std;

class NodeIdentity {
public:
    string name;
    short age;
    double balance;
    NodeIdentity* next = nullptr;
    
  NodeIdentity() : name(""), age(0), balance(0) {};
  NodeIdentity(string user, short old, double amount) {
     name = user; age = old; balance = amount;
  } 
};

class LinkedIdentity {
public:
    NodeIdentity* head = nullptr;

  void append(string user, short old, double amount) {
     NodeIdentity* newNode = new NodeIdentity(user, old, amount);
       if(head == nullptr) {
          head = newNode;
       } else {
          NodeIdentity* current = head;
          while(current->next != nullptr) {
             current = current->next;
          }
            current->next = newNode;
       }
  
    }
    
  void displayIdentity() {
     NodeIdentity* current = head;
        cout << "__________________________________\n";
     while(current != nullptr) {
        cout << "| name: " << current->name << " | age: " << current->age << " | Balance: " << current->balance << " |\n";
        cout << "__________________________________\n";
        current = current->next;
     } 
   }

};

int main() {
    LinkedIdentity Dentity;
    Dentity.append("Khalid", 19, 600.88);
    Dentity.append("Ahmed", 22, 5000.90);
    Dentity.append("Omar", 30, 60000.00);
    Dentity.displayIdentity();
    return 0;
}
