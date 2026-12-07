#include<iostream>
using namespace std;
class libraryItem
{
    public:
    int id;
    string name;
};
class book:public libraryItem
{
    public:
    string author;
    bool issued;
};
int main()
{
    book b[100];
    int count=0;
    int choice;
    do
    {
        cout<<"\n * LIBRARY MANAGEMENT SYSTEM *\n";
        cout<<"1.add book"<<endl;
        cout<<"2.display books"<<endl;
        cout<<"3.search book"<<endl;
        cout<<"4.issue book"<<endl;
        cout<<"5.return book"<<endl;
        cout<<"6.exit"<<endl;
        cout<<"enter choice:";
        cin>>choice;
        switch(choice)
        {
            case 1:
            {
                if(count >= 100)
            {
                cout << "Library is full!" << endl;
                break;
            }
                cout<<"enter book ID:";
                cin>>b[count].id;
                cin.ignore();
                cout<<"enter bookname:";
                getline(cin,b[count].name);
                cout<<"enter author:";
                getline(cin,b[count].author);
                b[count].issued=false;
                count++;
                cout<<"book added successfully!"<<endl;
                break;
            }
            case 2:
            {
                if(count==0)
                {
                    cout<<"No books available!"<<endl;
                }
                else
                {
                    for(int i=0;i<count;i++)
                    {
                        cout<< "ID:" << b[i].id << endl;
                        cout<< "name:" << b[i].name << endl;
                        cout<< "author:" << b[i].author << endl;
                        cout<< "status:" << (b[i].issued?"issued":"available") << endl;
                    }
                }
                break;
            }
            case 3:
            {
                int searchId;
                bool found=false;
                cout<<"enter bookId to search:";
                cin>>searchId;
                for(int i=0;i<count;i++)
                {
                    if(b[i].id==searchId)
                    {
                        cout<<"bookfound!"<<endl;
                        cout<<"name:"<<b[i].name<<endl;
                        cout<<"author:"<<b[i].author<<endl;
                        found=true;
                    }
                }
                if(!found)
                cout<<"book not found!"<<endl;
                break;
            }
               case 4:
               {
                   int id;
                   bool found =false;
                   cout<<"enter book ID to issue:";
                   cin>>id;
                   for(int i=0;i<count;i++)
                   {
                       if(b[i].id==id)
                       {
                           found=true;
                           if(!b[i].issued)
                           {
                               b[i].issued=true;
                               cout<<"Book issued successfully!"<<endl;
                           }
                           else
                           {
                               cout<<"Book already issued!"<<endl;
                           }
                       }
                   }
                   if(!found)
                   cout<<"book not found!";
                   break;
               }
               case 5:
               {
                   int id;
                   bool found=false;
                   cout<<"enter book ID to return:";
                   cin>>id;
                   for(int i=0;i<count;i++)
                   {
                       if(b[i].id==id)
                       {
                           found=true;
                           if(b[i].issued)
                           {
                               b[i].issued=false;
                               cout<<"Book returned successfully!"<<endl;
                           }
                           else
                           {
                               cout<<"Book was not issued"<<endl;
                           }
                       }
                   }
                   if(!found)
                   cout<<"Book not found!"<<endl;
                   break;
               }
               case 6:
               {
                   cout<<"Thank you!Exciting..."<<endl;
                   break;
               }
                   default:
                   {
                   cout<<"Invalid choice!"<<endl;
                   }
        }
      }while(choice!=6);
            return 0;
}
