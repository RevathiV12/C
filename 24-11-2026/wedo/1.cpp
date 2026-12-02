 #include <iostream>
 #include <string>
 using namespace std;
 struct Book {
    int id;
    string title;
    int copies;
 };
 int main() {
    Book b;
    cout << "Enter the Book ID: "<<endl;
    cin>>b.id;
    cout << "Enter the Book Name: "<<endl;
    cin>> b.title
    cout << "Enter the Number of Copies:"<<endl;
    cin>> b.copies;
    cout << "id " << b.id << endl;
    cout << "Title " << b.title << endl;
    cout << "Copies " << b.copies << endl;
    return 0;
}