// Student Management System - C++ console CRUD with OOP + file handling
#include <bits/stdc++.h>
using namespace std;

struct Student { int roll; string name; string course; };
vector<Student> db;
const string DATA_FILE = "students.txt";

void save() {
    ofstream f(DATA_FILE);
    for (auto &s : db) f << s.roll << '|' << s.name << '|' << s.course << "\n";
}

void load() {
    ifstream f(DATA_FILE);
    string l;
    while (getline(f, l)) {
        if (l.empty()) continue;
        stringstream ss(l);
        Student s; string r;
        getline(ss, r, '|'); getline(ss, s.name, '|'); getline(ss, s.course);
        s.roll = stoi(r);
        db.push_back(s);
    }
}

Student* findByRoll(int roll) {
    for (auto &s : db) if (s.roll == roll) return &s;
    return nullptr;
}

void printStudent(const Student &s) {
    cout << s.roll << " | " << s.name << " | " << s.course << "\n";
}

int main() {
    load();
    int ch;
    do {
        cout << "\n1 Add  2 View  3 Search  4 Delete  5 Update  0 Exit\nChoice: ";
        if (!(cin >> ch)) return 0;
        if (ch == 1) {
            Student s;
            cout << "Roll: "; cin >> s.roll; cin.ignore();
            if (findByRoll(s.roll)) { cout << "Roll " << s.roll << " already exists.\n"; continue; }
            cout << "Name: "; getline(cin, s.name);
            cout << "Course: "; getline(cin, s.course);
            db.push_back(s); save();
            cout << "Student added.\n";
        } else if (ch == 2) {
            if (db.empty()) cout << "No students yet.\n";
            for (auto &s : db) printStudent(s);
        } else if (ch == 3) {
            int r; cout << "Roll: "; cin >> r;
            Student* s = findByRoll(r);
            if (s) printStudent(*s); else cout << "Student not found.\n";
        } else if (ch == 4) {
            int r; cout << "Roll: "; cin >> r;
            auto before = db.size();
            db.erase(remove_if(db.begin(), db.end(), [&](Student &s){ return s.roll == r; }), db.end());
            if (db.size() < before) { save(); cout << "Student deleted.\n"; }
            else cout << "Student not found.\n";
        } else if (ch == 5) {
            int r; cout << "Roll: "; cin >> r; cin.ignore();
            Student* s = findByRoll(r);
            if (!s) { cout << "Student not found.\n"; continue; }
            cout << "New name: "; getline(cin, s->name);
            cout << "New course: "; getline(cin, s->course);
            save();
            cout << "Student updated: "; printStudent(*s);
        }
    } while (ch != 0);
    return 0;
}
