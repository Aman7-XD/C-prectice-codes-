#include<iostream>
using namespace std;

class student {
    public:
int roll;
string name;
    student(int r , string n){
    roll = r;
    name = n;
                 }
void display(){
    cout<<"roll number is :"<<roll<<endl;
    cout<<"name is :"<<name;
}
};
    int main(){
        student s1(101,"Aman");
        s1.display();

        return 0;
    }
