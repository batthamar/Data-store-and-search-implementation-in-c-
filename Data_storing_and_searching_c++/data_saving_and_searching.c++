#include<iostream>
#include<string>
using namespace std;
struct student 
{
    string name;
    int rollno;
};
void searchstd(student a[], int n){
char hana;
cout<<"Do you want to search a student y/n : ";
cin>>hana;

if(hana=='y'||'Y')
{
int id ;
cout<< "Enter the name of the roll no : ";
cin>>id;
bool find = false;
for(int i=0;i<n;i++){
if (id==a[i].rollno)
{
    cout<<"The name of the student is " <<a[i].name<<endl;
    cout<<"The roll no of the student "  <<a[i].rollno<<endl;
    find=true;
    break;
}
}
if(find==false)
{
    cout<<"Student not found"<<endl;
    
}

}

else if(hana=='n'||'N')
{
  cout<<"ok";
}

else 
{
  cout<<"invalid input"<<endl;
  searchstd(a,n);
}
}

int main() {

  int n;
  cout<<"Enter the number of students you want to feed : ";
  cin>>n;

  student a[n];

for(int i=0;i<n;i++)
{
  cout<< "Feed the name of the student "<<i+1<<" : ";
  cin.ignore();
  getline (cin,a[i].name);
  cout<< "Feed the roll no of the student "<<i+1<<" : ";
  cin>> a[i].rollno;
  searchstd(a,n);
 
}
}