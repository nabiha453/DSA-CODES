#include<iostream>
using namespace std;
struct Employee{
string name;
int id;
double salary;
};

const int MAX_SIZE=5;
Employee queue[5];
int Front =-1;
int Rear=-1;

//insertion
void insertion(Employee e){
if(Front==0&&Rear==MAX_SIZE-1||Rear+1==Front){
    cout<<"overflown"<<endl;
}
else{
    if(Front==-1){
        Front=Rear=0;
    }
    else if(Rear==MAX_SIZE-1){
        Rear=0;
    }
    else{
        Rear++;
    }
}
queue[Rear]=e;
cout<<"inserted:"<<e.name<<endl;
}
//deletion
void deletion(){
if(Front==-1){
    cout<<"underflown"<<endl;
}
cout << "Deleted: " << queue[Front].name << endl;

    if(Front==Rear){
        Front=Rear=-1;
    }
    else if(Front==MAX_SIZE-1){
            Front=0;
        }
    else{
        Front++;
    }
}


    //display
    void display(){
    if(Front==-1){
        cout<<"underflow"<<endl;
    }
    else{
            int i=Front;
            while(true){
                cout<<"name:"<<queue[i].name<< " " <<"id:"<<queue[i].id<<" "  <<"salary:"<<queue[i].salary<<endl;
                if(Rear==i){
                break;
                }
                i=(i+1)%MAX_SIZE;
            }

    }
    }
    int main(){
        cout<<"circular queue to store information of employee"<<endl;
insertion({ "Ali",102, 50000});

insertion({ "Sara",101, 60000});
insertion({ "Nabeela",103, 55000});
deletion();
insertion({ "Zain",104, 58000});
insertion({ "Hina",105, 62000});
insertion({ "Usman",106, 59000});
deletion();
insertion({ "Ayesha",107, 61000});

display();


    return 0;



    }














