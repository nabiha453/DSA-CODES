#include<iostream>
using namespace std;
struct Student{
string name;
int id;
float marks;
};
int MAX_SIZE=5;
 Student infodeque[5];
int Front =-1;
int Rear=-1;
//insertion at front
void frontinsertion(Student s){
if(Front==0&&Rear==MAX_SIZE-1||Rear+1==Front){
    cout<<"overflow"<<endl;
    return;
}
else{
    if(Front==-1){
        Front=Rear=0;
    }
    else if(Front==0){
        Front=MAX_SIZE-1;
    }
    else{
        Front=Front-1;
    }
}
   infodeque[Front]=s;
    cout<<"the name inserted at front is"<<s.name<<endl;
}
//insertion at rear
void rearinsertion(Student s){
if(Front==0&&Rear==MAX_SIZE-1||Rear+1==Front){
    cout<<"overflow"<<endl;
    return;
}
else{
    if(Front==-1){
        Front=Rear=0;
    }
    else if (Rear==MAX_SIZE-1){
        Rear=0;
    }
    else{
        Rear=Rear+1;
    }
    }
    infodeque[Rear]=s;
    cout<<"the name inserted at rear is"<<s.name<<endl;
}
    // deletion at front
    void frontdeletion(){
    if(Front==-1){
        cout<<"underflow"<<endl;
        return;
    }
    cout<<"the name deleted at front is:"<<infodeque[Front].name<<endl;
        if(Front==Rear){
            Front=Rear=-1;
        }
        else if(Front=MAX_SIZE-1){
            Front=0;
        }
        else{
            Front=Front+1;
        }
    }
    //deletion at rear
    void reardeletion(){
    if(Front==-1){
        cout<<"underflow"<<endl;
        return;
    }
    cout<<"the name deleted at rear is:"<<infodeque[Rear].name<<endl;
    if(Front==Rear){
            Front=Rear=-1;
        }
        else if(Rear==0){
            Rear=MAX_SIZE-1;
        }
        else{
            Rear=Rear-1;
        }
    }
    //display
    void display(){
    int i=Front;
    while(true){
        cout<<"Name:"<<infodeque[i].name<<" "<<"ID:"<<infodeque[i].id<<" "<<"Marks:"<<infodeque[i].marks<<endl;
        if(Rear==i){
            break;
        }
        i=(i+1)%MAX_SIZE;
    }
    }
    //main
    int main(){
        display();
    frontinsertion({"ali",1,20.5});
    frontinsertion({"usman",2,25.0});
    rearinsertion({"usama",3,30.5});
    frontinsertion({"ibrahim",4,70.5});
    rearinsertion({"wafa",5,80.5});
    frontdeletion();
    frontdeletion();
    reardeletion();




    }











