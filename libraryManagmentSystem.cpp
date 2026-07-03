#include<iostream>
#include<vector>
#include<fstream>
#include<string>
#include<ctime>
#include<cstdio>
using namespace std;
class Student{ 
    public:

    // STUDENT DETAIL 
    string studentname;
    int rollno;
    string branch;
    string year;
    int studentpassword;

   // Admin Details 
   string adminname;
   int id;
   int adminpassword;

    // BOOK DETAIL
    string bookname;
    string authorname;
    string bname;
    string aname;
    int issuedate;
    
    // SURFACE 

    void surface();
    void ADD_admin();
    void adminlogin();
    void studentlogin();
    void Add_student();

    // MANU 
    void adminmanu();
   // void studentmanu();

    // ADMIN SECTIOIN 

    void addbook();
    void admin_search_book();
    void admin_search_student();
    // void addbook();
    void display_all_student();
    void issuebook();
    void view_issued_book();
    void delete_book();
    void delete_student();

    // STUDENT SECTION 
    void studentmanu();
    void show_details();
    void s_issued_book();
    void search_book();
    void change_password();
   

    };
  
    // SURFACE 

    void Student::surface()
    { 
        int choice = 0;
        while(choice != 5)
      {
        cout<<"===== LOGIN ====="<<endl;
        cout<<"1 . ADMIN LOGIN "<<endl;
        cout<<"2 . Add ADMIN"<<endl;
        cout<<"3 . STUDENT LOGIN "<<endl;
        cout<<"4 . Add STUDENT "<<endl;
        cout<<"5 . EXIT"<<endl;
        cout<<"Enter Your Choice : ";
        cin>>choice;
        if(choice == 1){ 
         adminlogin();
        }
        else if(choice == 2){ 
         ADD_admin();
        }
        else if( choice == 3){ 
            studentlogin();
        }
        else if(choice == 4 ){ 
             Add_student();
        }
        else if(choice == 5){ 
         cout<<endl<<" ###----- EXIT -----###"<<endl;
         break;
        }
        else { 
            cout<<endl<<" ##----- WRONG CHOICE -----##";
        }
      }

    }
    
    // SURFACE SUCTION 

    void Student::adminlogin(){ 

        ifstream file("admin.txt");
        int i;
        int pass;
        int count=0;
        cout<<" ENTER YOUR ID :";
        cin>>i;
        cout<<endl<<" ENTER YOUR PASSWORD :";
        cin>>pass;
        while( file>>adminname>>id>>adminpassword){ 
           if(i == id && pass == adminpassword){ 
            cout<<endl<<"===== LOGIN SUCCESFULLY ====="<<endl;
            count=1;
            adminmanu();
           }
        }
        if(count ==0 ){ 
            cout<<endl<<" ===== SOMTHING WRONG ====="<<endl;
            cout<<endl;
        }

    }

    void Student::ADD_admin(){ 
        ofstream file("admin.txt", ios::app);
      cout<<" Enter Your Name :";
      cin>>adminname;
      cout<<endl<<" Enter Your ID :";
      cin>>id;
      cout<<endl<<"Enter Your Password:";
      cin>>adminpassword;
      file<<adminname<<" "<<id<<" "<<adminpassword<<endl;

      cout<<"\n===== ADMIN ADDED SUCCESFULLY =====\n"<<endl;

     
    }
    

    void Student::studentlogin(){ 
    // give only access of student details
    ifstream file("student2.txt");
     int  r;
     int pass;
     int count=0;
     cout<<"Enter Roll NO. : ";
     cin>>r;
     cout<<endl<<"Enter Password :";
     cin>>pass;
     while(file>>studentname>>rollno>>branch>>year>>studentpassword)
     {  
        if(r == rollno && pass == studentpassword){
            count =1; 
            cout<<endl<<"\n===== LOGIN SUCCESFULLY =====\n"<<endl;
            studentmanu();
            break;
           }
        
     }
      if(count ==0 ){ 
            cout<<endl<<" ===== SOMTHING WRONG ====="<<endl;
            cout<<endl;
        }
    }
   
    void Student::Add_student(){ 
        ofstream file("student2.txt", ios::app);
      cout<<" Enter Your Name :";
      cin>>studentname;
      cout<<endl<<" Enter Your Roll NO. :";
      cin>>rollno;
      cout<<endl<<"Enter Your Branch :";
      cin>>branch;
      cout<<endl<<"Enter Student Year :";
      cin>>year;
      cout<<endl<<"Enter Password :";
      cin>>studentpassword;

      file<<studentname<<" "<<rollno<<" "<<branch<<" "<<year<<" "<<studentpassword<<endl;

      cout<<"===== STUDENT ADDED SUCCESFULLY ====="<<endl;

     
    }

    // ADMIN SECTION 
    void Student::adminmanu(){ 
     
        int choice = 0;
        while(choice != 9)
        {
        cout<<"\n===== ADMIN MANU =====\n";
        cout<<"Enter 1. for Add Book ";
        cout<<endl<<"Enter 2. for Search Book";
        cout<<endl<<"Enter 3. for Search Student";
        cout<<endl<<"Enter 4. for View All Student";
        cout<<endl<<"Enter 5. for Issue book";
        cout<<endl<<"Enter 6. for View Issued Book";
        cout<<endl<<"Enter 7. for Delete Book";
        cout<<endl<<"Enter 8. for Delete Student";
        cout<<endl<<"Enter 9. for EXIT "<<endl;

        cout<<"enter your choice :";
        cin>>choice;
        if(choice == 1){ 
           addbook();
        }
       else if(choice == 2){ 
         admin_search_book();
        }
        else if(choice == 3){ 
          admin_search_student();
        }
      
       else if(choice == 4){ 
           display_all_student();
        } 
        else if(choice == 5){ 
          issuebook();
        }
        else if(choice == 6){ 
           view_issued_book();
        }
       else  if(choice == 7){ 
           delete_book();
        }
        else if(choice == 8){ 
           delete_student();
        }
        else if(choice == 9){ 
            cout<<"\n===== EXIT =====\n";
            break;
        }
        else{ 
            cout<<"\n===== WRONG CHOICE =====\n";

        }

        }
        
        
    }

    void Student:: addbook(){ 
        ofstream file("data.txt" , ios::app);
        cout<<endl<<"Enter Book Name : ";
        cin>>bookname;
        cout<<endl<<"Enter Book Author : ";
        cin>>authorname;
        file<<bookname<<" "<<authorname<<endl;
        cout<<"\n===== BOOK ADDED SUCCESFULLY =====\n";
    }

    void Student::admin_search_book()
    {
        ifstream file("data.txt", ios::in);
        string name;
        string author;
        int count = 0;

        cout<<"Enter Book Name :";
        cin>>name;
        cout<<"Enter Author Name :";
        cin>>author;

        while(file>>bookname>>authorname){
            if(name == bookname && author == authorname){
                count = 1;
                cout<<"\n===== BOOK FOUND =====\n";
                cout<<bookname<<endl<<authorname<<endl;
                break;
            }
        }

        if(count == 0){
            cout<<"\n===== BOOK NOT FOUND =====\n";
        }
    }

    void Student::admin_search_student(){ 
        ifstream file("student2.txt");
        int roll;
        int count=0;
        cout<<"Enter Roll NO  :";
        cin>>roll;
      
        while(file>>studentname>>rollno>>branch>>year>>studentpassword){ 
            
            if(roll == rollno){
                count =1;
               cout<<studentname<<endl<<rollno<<endl<<branch<<endl<<year<<endl;
               
            }
        }
        if(count == 0){ 
         cout<<"\n===== STUDENT NOT FOUND =====\n";
        
        }
    }
     
    

    void Student::display_all_student(){ 
        
        ifstream file("student2.txt",ios::in);
        while(file>>studentname>>rollno>>branch>>year>>studentpassword){ 
       
            cout<<studentname<<endl<<rollno<<endl<<branch<<endl<<year<<endl;

        }
        
    }
    void Student::issuebook(){ 
        ofstream file("ISSUEDBOOK.txt", ios::app);
        cout<<"Enter Book Name :";
        cin>>bname;
        cout<<endl<<"Enter Author Name :";
        cin>>aname;
        cout<<endl<<"Enter Student Name :";
        cin>>studentname;
        cout<<endl<<"Enter Student Roll No. :";
        cin>>rollno;
        cout<<endl<<"Enter Branch :";
        cin>>branch;
        cout<<endl<<"Enter Year :";
        cin>>year;
        file<<bname<<" "<<aname<<" "<<studentname<<" "<<rollno<<" "<<branch<<" "<<year<<endl;
        cout<<"\n===== BOOK ISSUED SUCCESFULLY =====\n";

    }
    void Student::view_issued_book(){ 
        string name;
        int count = 0;
        ifstream file("ISSUEDBOOK.txt", ios::in);
        cout<<"Enter Book Name :";
        cin>>name;

        while(file>>bookname>>authorname>>studentname>>rollno>>branch>>year){ 
            if(name != bookname){
                continue;
            }
            count = 1;
              cout<<bookname<<endl<<authorname<<endl<<studentname<<endl<<rollno<<endl<<branch<<
              endl<<year<<endl;
        }
        if(count == 0){
            cout<<"\n===== ISSUED BOOK NOT FOUND =====\n";
        }
        cout<<endl;
    }
    void Student::delete_book(){ 
        ifstream file("data.txt",ios::in);
        ofstream temp("temp.txt", ios::out);
        int count = 0;
        string name;
        string author;
        cout<<"Enter Book Name :";
        cin>>name;
        cout<<endl<<"Enter Author Name :";
        cin>>author;
        cout<<endl;
        while(file>>bookname>>authorname){ 
             if(name == bookname && author == authorname){ 
                count = 1;
                continue;
             }
             temp<<bookname<<" "<<authorname<<endl;
        }

        file.close();
        temp.close();
        remove("data.txt");
        rename("temp.txt", "data.txt");

        if(count == 0 ){ 
            cout<<"===== BOOK NOT FOUND =====";
        }
        else{
            cout<<"===== BOOK DELETED SUCCESFULLY =====";
        }

    }


    void Student::delete_student()
    {
        ifstream file("student2.txt",ios::in);
        ofstream temp("temp.txt", ios::out);
        int roll,count=0;
        cout<<"Enter Roll No. :";
        cin>>roll;
        while(file>>studentname>>rollno>>branch>>year>>studentpassword)
        {
            if(roll==rollno)
            {
                count=1;
                continue;
            }
            temp<<studentname<<" "<<rollno<<" "<<branch<<" "<<year<<" "<<studentpassword<<endl;
        }

        file.close();
        temp.close();
        remove("student2.txt");
        rename("temp.txt", "student2.txt");

        if(count == 0){ 
            cout<<"==== STUDENT NOT FOUND ====="<<endl;
        }
        else{
            cout<<"==== STUDENT DELETED SUCCESFULLY ====="<<endl;
        }
        
    }
    
    //  STUDENT MANU 
     
    void Student::studentmanu(){ 
         int choice = 0;
        while(choice != 5 )
        {
        cout<<"\n==== STUDENT MANU =====\n";
        cout<<"Enter 1. SHOW STUDENT DATA .";
        cout<<endl<<"Enter 2. ISSUED BOOK .";
        cout<<endl<<"Enter 3.SEARCH BOOK . ";
        cout<<endl<<"Enter 4.CHANGE PASSWORD .";
        cout<<endl<<"Enter 5. for EXIT "<<endl;

        cout<<"enter your choice :";
        cin>>choice;
        if(choice == 1){ 
           show_details();
        }
       else if(choice == 2){ 
           s_issued_book();
        }
        else if(choice == 3){ 
           search_book();
        }
       else if(choice == 4){ 
           change_password();
        }
        else if(choice == 5){ 
            cout<<"\n===== EXIT =====\n";
            break;
        }
        else{ 
            cout<<"\n===== WRONG CHOICE =====\n";

        }

        }
    }
    void Student :: show_details(){ 
        int count = 0;
        int roll ;
        cout <<"Enter Student Roll no : ";
        cin>>roll;
        ifstream file("student2.txt",ios::in);
        while(file>>studentname>>rollno>>branch>>year>>studentpassword){ 
            if(roll == rollno){
                count = 1;
            cout<<studentname<<endl<<rollno<<endl<<branch<<endl<<year<<endl;
            break;
            }
        }
        if(count == 0 ){
            cout<<endl<<"===== STUDENT NOT FOUND ====="<<endl;
            
         }
    }
    
    void Student::s_issued_book(){
        ifstream file("ISSUEDBOOK.txt",ios::in);
        int searchRoll;
        int count = 0;
        cout<<"Enter Student Roll No. :";
        cin>>searchRoll;
        while(file>>bookname>>authorname>>studentname>>rollno>>branch>>year){
            if(searchRoll != rollno){
                continue;
            }
            count = 1;
            cout<<bookname<<endl<<authorname<<endl<<studentname<<endl<<rollno<<endl<<branch<<
              endl<<year<<endl;
        }
        if(count == 0){
            cout<<"\n===== NO ISSUED BOOK FOUND =====\n";
        }
        
  }
    void Student::search_book()
    {  string name;
        string author;
        int count =0;
        cout<<"Enter Book Name :";
        cin>>name;
        cout<<"Enter Author Name :'";
        cin>>author;
        ifstream file("data.txt",ios::in);
        while(file>>bookname>>authorname){
        if(name == bookname && author == authorname){
            count =1;
            
          cout<<"\n===== BOOK FOUND =====\n";
                break;
            }
          
        }
        if(count == 0)
         { cout<<"\n===== BOOK NOT FOUND =====\n";  }
        
    }   
    
    void Student::change_password(){ 
        int roll;
        int pass;
        int count=0;
        int newPassword;
        cout<<"Enter Roll NO. :";
        cin>>roll;
        cout<<"Enter Current Password :";
        cin>>pass;
        ifstream file("student2.txt", ios::in);
        ofstream temp("temp.txt", ios::out);
        while(file>>studentname>>rollno>>branch>>year>>studentpassword){ 
            if(roll == rollno && pass == studentpassword){ 
                count = 1;
                cout<<"\nEnter Your New Pasword : ";
                cin>>newPassword;
                studentpassword = newPassword;
            }
            temp<<studentname<<" "<<rollno<<" "<<branch<<" "<<year<<" "<<studentpassword<<endl;
        }

        file.close();
        temp.close();
        remove("student2.txt");
        rename("temp.txt", "student2.txt");

        if(count == 0){ 
            cout<<"\n===== STUDENT NOT FOUND =====\n";
            
        }
        else{
            cout<<"\n===== PASSWORD CHANGED SUCCESFULLY =====\n";
        } 
    }

    
    
    int main(){ 
        Student s;
        s.surface();
        


}
