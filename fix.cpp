#include <iostream>
#include <conio.h>
#include <string>

using namespace std;

struct lib
{
        int id;
        string book_name;
        string author_name;
        int pages;
        int price;
};

  int size=0;
 lib arr[100];

void add_book()
{
        
        
        // for( int i=0;i<size;i++)
        // {
                cout<<"Enter the book id :";
                int i=size++;
                cin>>arr[i].id;
                cout<<"Enter the book name :";
                cin>>arr[i].book_name;
              // getline(cin, arr[i].book_name);
                cout<<"Enter the author name :";
                cin>>arr[i].author_name;
                cout<<"Enter the pages :";
                cin>>arr[i].pages;
                cout<<"Enter the price :";
                cin>>arr[i].price;

                cout<<"Book entered successfully!";
                // break;
        // }
        // return 0;
}
                
int search_book()
{
        
        int an;
        cout<<"Enter the book id:";
        cin>>an;
        
        int flag=0;
        for(int i=0;i<size;i++)
        {
                if(an==arr[i].id)
                {
                        cout<<"Book id :"<<arr[i].id<<endl;
                        cout<<"Book name :"<<arr[i].book_name<<endl;
                        cout<<"Author name :"<<arr[i].author_name<<endl;
                        cout<<"Total pages :"<<arr[i].pages<<endl;
                        cout<<"Total price :"<<arr[i].price;
                        flag++;
                       break;
                }
                
        }
        if(flag==0){
                cout<<"book not found"<<endl;
        }
        
}
int display_book()
{
        for(int i=0;i<size;i++)
        {
                        cout<<endl;
                        cout<<"Book id :"<<arr[i].id<<endl;
                        cout<<"Book name :"<<arr[i].book_name<<endl;
                        cout<<"Author name :"<<arr[i].author_name<<endl;
                        cout<<"Total pages :"<<arr[i].pages<<endl;
                        cout<<"Total price :"<<arr[i].price;
         }   
 }

int issue_book()
{
        int gr,bi;
        cout<<"Enter your GR NO.:";
        cin>>gr;
        cout<<"Enter book id to issue the book:";
        cin>>bi;
        for(int i=0;i<size;i++)
        {
                if(bi==arr[i].id)
                {
                        cout<<"Book issued successfully!";
                        break;
                }
               
             
                
        }
}
int return_book()
{
        int grn;
        cout<<"Enter your GR NO. to return any book:";
        cin>>grn;
        cout<<"Book returned successfully!";
}

int main()
{
        int choice;
        do
        {
               
               // clrscr();
                cout<<endl<<endl<<"Enter 1 to add the book"<<endl;
                cout<<"Enter 2 to search book"<<endl;
                cout<<"Enter 3 to display all books"<<endl;
                cout<<"Enter 4 to issue book"<<endl;
                cout<<"Enter 5 to return book"<<endl;
                cout<<"Enter 6 to exit"<<endl<<endl;
                cout<<"Enter your choice :";
                cin>>choice;

                switch(choice)
                {
                        case 1:
                                add_book();
                                break;
                        case 2:
                                search_book();
                                break;
                        case 3:
                                display_book();
                                break;
                        case 4:
                                issue_book();
                                break;
                        case 5:
                                return_book();
                                break;
                        case 6:
                                exit(0);
                        default:
                                cout<<"Invalid choice";
                        
                }
         }
                 while (choice!=6);
                 return 0;
}    


        
        


