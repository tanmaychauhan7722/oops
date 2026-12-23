#include<iostream>
using namespace std;
class Animal{
    public:
    virtual void sound(){
        cout<<"Animal Sound"<<endl;
    }
};
class Dog:public Animal{
    public:
    void sound()override {
        cout<<"Dog Bark"<<endl;
    }
};
class Cat:public Animal{
    public:
    void sound()override {
        cout<<"Cat Meow"<<endl;
    }
};
int main() {
    Animal *ptr;
    Dog d;
    Cat c;
    ptr=&d;
    ptr->sound();
    ptr=&c;
    ptr->sound();
    return 0;
}