#include<iostream>
#include<string>
// #include<algorithm>

using namespace std;

class BMI{
    double height;
    double weight;
    double bmi;
    string name;

    public:

    BMI(double h , double w , string n){
        height = h;
        weight = w;
        name = n;
        bmi = 0;
    }

    void calculate(){
        bmi = weight / pow(height,2);

        cout<<"The BMI of "<<name<<" is :- "<<bmi<<endl;

        if(bmi < 18.5){
            cout<<"Underweight\n";
        }

        else if(bmi >= 18.5 && bmi <= 24.9){
            cout<<"Healthy\n";
        }
        
        else if(bmi >= 25 && bmi <= 29.9){
            cout<<"Overweight\n";
        }

        else{
            cout<<"Obese\n";
        }
    }
};

int main(){

    BMI b1(1.70,70.0,"Dhruv");

    b1.calculate();

    return 0;
}