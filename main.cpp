// Student Management System - C++ console CRUD with OOP + file handling
#include <bits/stdc++.h>
using namespace std;
struct Student{int roll;string name;string course;};
vector<Student> db; const string DATA_FILE="students.txt";
void save(){ofstream f(DATA_FILE);for(auto &s:db)f<<s.roll<<'|'<<s.name<<'|'<<s.course<<"\n";}
void load(){ifstream f(DATA_FILE);string l;while(getline(f,l)){stringstream ss(l);Student s;string r;getline(ss,r,'|');getline(ss,s.name,'|');getline(ss,s.course);s.roll=stoi(r);db.push_back(s);}}
int main(){load();int ch;do{cout<<"\n1 Add  2 View  3 Search  4 Delete  0 Exit\nChoice: ";cin>>ch;
if(ch==1){Student s;cout<<"Roll: ";cin>>s.roll;cin.ignore();cout<<"Name: ";getline(cin,s.name);cout<<"Course: ";getline(cin,s.course);db.push_back(s);save();}
else if(ch==2){for(auto &s:db)cout<<s.roll<<" | "<<s.name<<" | "<<s.course<<"\n";}
else if(ch==3){int r;cout<<"Roll: ";cin>>r;for(auto &s:db)if(s.roll==r)cout<<s.roll<<" | "<<s.name<<" | "<<s.course<<"\n";}
else if(ch==4){int r;cout<<"Roll: ";cin>>r;db.erase(remove_if(db.begin(),db.end(),[&](Student&s){return s.roll==r;}),db.end());save();}
}while(ch!=0);}
