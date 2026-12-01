#include "sr.h"
#include<iostream>
#include<limits>

using namespace std;

student ::student(){
    name = "";
    s_id = 0;
    age = 0;
    dept = "";
    marks = 0;
}

void student ::input(){


    cout<<"Enter the name :- ";
    cin>>name;

    cout<<"Enter the student id :- ";
    cin>>s_id;

    cout<<"Enter  age :- ";
    cin>>age;

    cout<<"Department :- ";
    cin>>dept;
    
    cout<<"Marks :- ";
    cin>>marks;
    
}

void student ::display(){
    cout<<"Name :- " << name <<endl;

    cout<<"Student id :- " << s_id <<endl;

    cout<<"Age :- " << age <<endl;

    cout<<"Department :- " << dept <<endl;

    cout<<"Marks :- " << marks <<endl;

}

void student ::search(int id){
    if(id == s_id){
        display();
        return;
    }
}