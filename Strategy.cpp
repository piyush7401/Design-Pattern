#include<bits/stdc++.h>
using namespace std;

// inheritance mode

struct node{
    int val;
    node* next;

    node(int val){
        this -> val = val;
        this -> next = NULL;
    }
};

class client{
    client_fly* cf;
    client_jump* cj;
    client_swim* cs;
    client(){
        cf -> 
    }
};


class client_fly{
    public:
    void fly();                  //abstract class
};

class normalfly : private client_fly{               //Concetrte Class
    void fly(){
        cout<<"normal fly"<<"\n";
    }
};

class highfly : private client_fly{               //Concetrte Class
    void fly(){
        cout<<"high fly"<<"\n";
    }
};

class client_jump{
    public:
    void jump();
};

class normaljump : private client_jump{
    void jump(){
        cout<<"normal jump"<<"\n";
    }
};

class highjump : private client_jump{
    void jump(){
        cout<<"high jump"<<"\n";
    }
};

class client_swim{
    public:
    void swim();
};

class normalswim : private client_swim{
    void swim(){
        cout<<"normal swim"<<"\n";
    }
};

class fasterswim : private client_swim{
    void swim(){
        cout<<"faster swim"<<"\n";
    }
};

int main(){

}