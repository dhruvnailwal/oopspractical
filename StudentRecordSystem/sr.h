#pragma once

#include<iostream>
#include<string>

using namespace std;

class student{

    string name;
    int s_id;
    int age ;
    string dept;
    int marks;

    public:

    student();

    void input();

    void display();

    void search(int id);

};