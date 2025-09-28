    #include <iostream>
    #include <vector>
    using namespace std;
    struct Node{
        int data;
     Node* next; 
    };
Node* insertAtBeginning(Node* head, int new_data) {
    Node* new_node = new Node();
    new_node->data = new_data;
    new_node->next = head;
    return new_node;  // new node becomes head
}
Node* insertAtEnd(Node* head, int new_data) {
    Node* new_node = new Node();
    new_node->data = new_data;
    new_node->next = nullptr;

    if (head == nullptr) {
        return new_node;  
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = new_node;
    return head; 
}
Node* insertAfter(Node* head, int key, int new_data) {
    Node* current = head;
    while (current != nullptr && current->data != key) {
        current = current->next;
    }

    if (current == nullptr) {
        cout << "Error: key " << key << " not found\n";
        return head; 
    }

    Node* new_node = new Node();
    new_node->data = new_data;
    new_node->next = current->next;
    current->next = new_node;

    return head; 
}

Node* create(Node** head,int data){
    Node* new_node=new Node();
    new_node->data = data;
    new_node->next=nullptr;
    return new_node;
}
void displayList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;
}
int Numnodes(Node* head){
    Node* temp=head;
   int count=0;
   while(temp!=nullptr){
       count++;
    temp=temp->next;
 
   }
   return count;
}

Node* delBeg(Node* head) {
    if (head == nullptr) return nullptr;

    Node* temp = head;
    head = head->next;  
    delete temp;         
    return head;         
}

// Delete after a given key
Node* delAfter(Node* head, int key) {
    if (head == nullptr) return head;

    Node* current = head;

    // Find the node with the given key
    while (current != nullptr && current->data != key) {
        current = current->next;
    }

    // If key not found OR no node after key
    if (current == nullptr || current->next == nullptr) {
        return head;
    }

    Node* temp = current->next;
    current->next = temp->next;
    delete temp;

    return head;  
}

// Delete from end
Node* delEnd(Node* head) {
    if (head == nullptr) return nullptr;

    // If only one node
    if (head->next == nullptr) {
        delete head;
        return nullptr;
    }

    Node* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next; 
    }

    delete temp->next;    
    temp->next = nullptr;  
    return head;
}


 

    int main(){
       Node* head = nullptr;
    int choice, data, key;

    do {
        cout << "\n===== Singly Linked List Menu =====\n";
        cout << "1. Insert at Beginning\n";
        cout << "2. Insert at End\n";
        cout << "3. Insert After a Key\n";
        cout << "4. Delete from Beginning\n";
        cout << "5. Delete from End\n";
        cout << "6. Delete After a Key\n";
        cout << "7. Display List\n";
        cout << "8. Count Nodes\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter data: ";
                cin >> data;
                head = insertAtBeginning(head, data);
                break;
            case 2:
                cout << "Enter data: ";
                cin >> data;
                head = insertAtEnd(head, data);
                break;
            case 3:
                cout << "Enter key after which to insert: ";
                cin >> key;
                cout << "Enter data: ";
                cin >> data;
                head = insertAfter(head, key, data);
                break;
            case 4:
                head = delBeg(head);
                break;
            case 5:
                head = delEnd(head);
                break;
            case 6:
                cout << "Enter key after which to delete: ";
                cin >> key;
                head = delAfter(head, key);
                break;
            case 7:
                displayList(head);
                break;
            case 8:
                cout << "Number of nodes: " << Numnodes(head) << endl;
                break;
            case 0:
                cout << "Exiting...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 0);


        return 0;
    }