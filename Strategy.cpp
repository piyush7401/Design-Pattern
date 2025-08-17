#include<bits/stdc++.h>
using namespace std;

// inheritance mode

class client{
    public:
    client_fly* cf;
    client_jump* cj;
    client_swim* cs;
    client(client_fly* f,client_jump* j,client_swim* s){
        this -> cf = f;
        this -> cj = j;
        this -> cs = s;
    }

    void fly(){
        cf -> fly();
    }

    void jump(){
        cj -> jump();
    }

    void swim(){
        cs -> swim();
    }

};

//Interface
class client_fly{
    public:
    virtual void fly() = 0;
    virtual ~client_fly() {};                  
};


//Concetrte Class
class normalfly : public client_fly{               
    void fly(){
        cout<<"normal fly"<<"\n";
    }
};

//Concetrte Class
class highfly : public client_fly{               
    void fly(){
        cout<<"high fly"<<"\n";
    }
};

class client_jump{
    public:
    virtual void jump() = 0;
    virtual ~client_jump(){};
};

class normaljump : public client_jump{
    void jump(){
        cout<<"normal jump"<<"\n";
    }
};

class highjump : public client_jump{
    void jump(){
        cout<<"high jump"<<"\n";
    }
};

class client_swim{
    public:
    virtual void swim() = 0;
    virtual ~client_swim(){};
};

class normalswim : public client_swim{
    void swim(){
        cout<<"normal swim"<<"\n";
    }
};

class fasterswim : public client_swim{
    void swim(){
        cout<<"faster swim"<<"\n";
    }
};

int main(){
    client* temp = new client(new highfly(),new highjump(),new normalswim());

    temp->fly();
    temp->jump();
    temp->swim();

}