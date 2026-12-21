#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class Book
{
    int bookid;
    string name;
    float price;
    string publisher;
public:
    void getdata()
    {
        cout<<"Enter book id, name, price and publisher:";
        cin>>bookid>>name>>price>>publisher;
    }
    void store()
    {
        ofstream fout("bookdata.txt",ios::app);
        if(!fout)
            throw 1;
        fout<<bookid<<" "<<name<<" "<<price<<" "<<publisher<<endl;
        fout.close();
    }
    static void display(string pub)
    {
        ifstream fin("bookdata.txt");
        if(!fin)
            throw 1;
        int id;
        string name,publisher;
        float price;
        bool found = false;
        cout<<"\nBook Details\n";
        while(fin>>id>>name>>price>>publisher)
        {
            if(publisher==pub)
            {
                cout<<"\nBook ID:"<<id;
                cout<<"\nBook name:"<<name;
                cout<<"\nPrice:"<<price;
                cout<<"\nPublisher:"<<publisher<<"\n";
                found = true;
            }
        }
        fin.close();
        if(!found)
            throw 2;
    }
};
int main()
{
    Book b;
    string pub;
    try
    {
        for(int i=0;i<10;i++)
        {
            cout<<"\nEnter details of book"<<i+1<<":\n";
            b.getdata();
            b.store();
        }
        cout<<"\nEnter publisher to search:";
        cin>>pub;
        Book::display(pub);
    }
    catch(int x)
    {
        if(x==1)
            cout<<"Error: File cannot be opened!";
        else
            cout<<"Exception: Publisher not available!";
    }
    return 0;
}
