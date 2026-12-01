#include "sr.h"
#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<student> v;
    int n;
    cout<<"Enter the number of Student "<<endl;
    cin>>n;

    for(int i = 0 ; i < n ; i++){

        student s;

        cout<<"Enter the Details of Student "<<i+1<<endl;

        s.input();

        v.push_back(s);

    }

    for(int i = 0 ; i < n ; i++){

        student s = v[i];

        cout<<"The Details of Student "<<i+1<< " is " <<endl;

        s.display();

    }

    int id;

    cout<<"Enter the Student ID to be searched :- ";
    cin>>id;

    for(auto i : v){
        i.search(id);
    }

    return 0;

}