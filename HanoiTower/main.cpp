#include <iostream>
using namespace std;
class Node{
public:
    Node* next;
    int val;
    Node(int v);
};
Node::Node(int v){
    val=v;
    next=nullptr;
}
class Stack{
public:
    Node* head;
    Stack();
    void add(Node* new_node);
    Node* pop();
    void print();
    bool find_num(int v);
};
Stack::Stack(){
    head=NULL;
}
void Stack::add(Node* new_node){
    new_node->next = head;
    head=new_node;
}
Node* Stack::pop(){
    Node* popped = head;
    head = head->next;
    popped->next = nullptr;
    return popped;
}
void Stack::print(){
    Node* curr = head;
    if(curr==nullptr){
        cout<<"empty"<<endl;
        return;
    }
    while(curr){
        cout<<curr->val<<"->";
        curr = curr->next;
    }
    cout<<endl;
}
void Hanoi_recursive(int n, Stack &s, Stack &t, Stack &d){
    if(n>=1){
        Hanoi_recursive(n-1, s, d, t);
        d.add(s.pop());
        Hanoi_recursive(n-1, t, s, d);
    }
}
int main()
{
    Stack A;
    Stack B;
    Stack C;
    for(int i=1;i<=3;i++){
        Node* a = new Node(i);
        A.add(a);
    }
    A.print();
    B.print();
    C.print();
    cout<<"Calculations"<<endl;
    Hanoi_recursive(3,A,B,C);
    A.print();
    B.print();
    C.print();
    return 0;
}
