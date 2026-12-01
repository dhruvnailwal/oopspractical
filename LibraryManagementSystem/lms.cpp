
#include<iostream>
#include<string>
#include<vector>

using namespace std;

class Book{
    int book_id;
    string title;
    string author;
    bool available;

    public:

    Book(int id, string t, string a){
        book_id = id;
        title = t;
        author = a;
        available = true;
    }

    int getid(){
        return book_id;
    }

    bool isavailable(){
        return available;
    }

    void updateavailability(bool a){
        available = a;
    }

    void display(){
        cout<<"Book ID: "<<book_id<<endl;
        cout<<"Title: "<<title<<endl;
        cout<<"Author: "<<author<<endl;

        if(available)
            cout<<"Status: Available"<<endl;
        else
            cout<<"Status: Issued"<<endl;
    }
};

class BorrowedBook{
    int book_id;
    int user_id;
    int borrow_date;
    int due_date;

    public:

    BorrowedBook(int b, int u, int bd, int dd){
        book_id = b;
        user_id = u;
        borrow_date = bd;
        due_date = dd;
    }

    int getbookid(){
        return book_id;
    }

    int getuserid(){
        return user_id;
    }

    void display(){
        cout<<"Book ID: "<<book_id<<endl;
        cout<<"User ID: "<<user_id<<endl;
        cout<<"Borrow Date: "<<borrow_date<<endl;
        cout<<"Due Date: "<<due_date<<endl;
    }
};

class User{
    int user_id;
    string name;
    vector<int> borrowed_books;

    public:

    User(int id, string n){
        user_id = id;
        name = n;
    }

    int getid(){
        return user_id;
    }

    virtual void borrow_book(Book &b, int date){
        cout<<"Borrowing rule not defined"<<endl;
    }

    void return_book(Book &b){

        for(int i=0; i<borrowed_books.size(); i++){

            if(borrowed_books[i] == b.getid()){

                borrowed_books.erase(borrowed_books.begin()+i);
                b.updateavailability(true);

                cout<<"Book Returned Successfully"<<endl;
                return;
            }
        }

        cout<<"Book was not borrowed by this user"<<endl;
    }

    void addborrowedbook(int id){
        borrowed_books.push_back(id);
    }

    int borrowedcount(){
        return borrowed_books.size();
    }

    void display(){
        cout<<"User ID: "<<user_id<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Borrowed Books: "<<borrowed_books.size()<<endl;
    }

    virtual ~User(){}
};

class Student : public User{

    public:

    Student(int id, string n) : User(id,n){

    }

    void borrow_book(Book &b, int date) override{

        if(borrowedcount() >= 3){
            cout<<"Student can borrow maximum 3 books"<<endl;
            return;
        }

        if(!b.isavailable()){
            cout<<"Book is not available"<<endl;
            return;
        }

        addborrowedbook(b.getid());
        b.updateavailability(false);

        cout<<"Book Borrowed Successfully"<<endl;
        cout<<"Due Date: "<<date+15<<endl;
    }
};

class Faculty : public User{

    public:

    Faculty(int id, string n) : User(id,n){

    }

    void borrow_book(Book &b, int date) override{

        if(borrowedcount() >= 5){
            cout<<"Faculty can borrow maximum 5 books"<<endl;
            return;
        }

        if(!b.isavailable()){
            cout<<"Book is not available"<<endl;
            return;
        }

        addborrowedbook(b.getid());
        b.updateavailability(false);

        cout<<"Book Borrowed Successfully"<<endl;
        cout<<"Due Date: "<<date+30<<endl;
    }
};

int main(){

    vector<Book> books;
    vector<User*> users;

    int choice, id, uid, date;
    string title, author, name;
    int type;

    do{

        cout<<"\n--- LIBRARY MANAGEMENT SYSTEM ---"<<endl;
        cout<<"1. Add Book"<<endl;
        cout<<"2. Register User"<<endl;
        cout<<"3. Borrow Book"<<endl;
        cout<<"4. Return Book"<<endl;
        cout<<"5. Display Books"<<endl;
        cout<<"6. Display Users"<<endl;
        cout<<"7. Exit"<<endl;

        cout<<"Enter Choice: ";
        cin>>choice;

        switch(choice){

            case 1:{
                cout<<"Enter Book ID: ";
                cin>>id;

                cin.ignore();

                cout<<"Enter Book Title: ";
                getline(cin,title);

                cout<<"Enter Author Name: ";
                getline(cin,author);

                books.push_back(Book(id,title,author));

                cout<<"Book Added Successfully"<<endl;
                break;
            }

            case 2:{
                cout<<"Enter User ID: ";
                cin>>uid;

                cin.ignore();

                cout<<"Enter User Name: ";
                getline(cin,name);

                cout<<"1. Student"<<endl;
                cout<<"2. Faculty"<<endl;
                cout<<"Enter User Type: ";
                cin>>type;

                if(type == 1){
                    users.push_back(new Student(uid,name));
                    cout<<"Student Registered Successfully"<<endl;
                }
                else if(type == 2){
                    users.push_back(new Faculty(uid,name));
                    cout<<"Faculty Registered Successfully"<<endl;
                }
                else{
                    cout<<"Invalid User Type"<<endl;
                }

                break;
            }

            case 3:{
                cout<<"Enter User ID: ";
                cin>>uid;

                cout<<"Enter Book ID: ";
                cin>>id;

                cout<<"Enter Borrow Date (day): ";
                cin>>date;

                User *u = NULL;
                Book *b = NULL;

                for(int i=0; i<users.size(); i++){
                    if(users[i]->getid() == uid){
                        u = users[i];
                        break;
                    }
                }

                for(int i=0; i<books.size(); i++){
                    if(books[i].getid() == id){
                        b = &books[i];
                        break;
                    }
                }

                if(u != NULL && b != NULL){
                    u->borrow_book(*b,date);
                }
                else{
                    cout<<"User or Book Not Found"<<endl;
                }

                break;
            }

            case 4:{
                cout<<"Enter User ID: ";
                cin>>uid;

                cout<<"Enter Book ID: ";
                cin>>id;

                User *u = NULL;
                Book *b = NULL;

                for(int i=0; i<users.size(); i++){
                    if(users[i]->getid() == uid){
                        u = users[i];
                        break;
                    }
                }

                for(int i=0; i<books.size(); i++){
                    if(books[i].getid() == id){
                        b = &books[i];
                        break;
                    }
                }

                if(u != NULL && b != NULL){
                    u->return_book(*b);
                }
                else{
                    cout<<"User or Book Not Found"<<endl;
                }

                break;
            }

            case 5:{
                for(int i=0; i<books.size(); i++){
                    cout<<"\n";
                    books[i].display();
                }
                break;
            }

            case 6:{
                for(int i=0; i<users.size(); i++){
                    cout<<"\n";
                    users[i]->display();
                }
                break;
            }

            case 7:
                cout<<"Exiting Library System"<<endl;
                break;

            default:
                cout<<"Invalid Choice"<<endl;
        }

    }while(choice != 7);

    for(int i=0; i<users.size(); i++){
        delete users[i];
    }

    return 0;
}
