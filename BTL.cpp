#include <iostream>
#include <string>
using namespace std;

class Manager {
public:
    virtual void menu() {
    }
};

class ClassRoom {
private:
    string id, name, major, type;
public:
    void input() {
        cout << "Ma lop: "; getline(cin, id);
        cout << "Ten lop: "; getline(cin, name);
        cout << "Chuyen nganh: "; getline(cin, major);
        cout << "Loai lop (CNTT/Ngoai ngu): "; getline(cin, type);
    }

    void output() {
        cout << id << " | " << name << " | "
             << major << " | " << type << endl;
    }
};

class ClassManager : public Manager {
private:
    ClassRoom list[50];
    int n = 0;
public:
    void menu() {
        int ch;
        do {
            cout << "\n-- QUAN LY LOP --\n";
            cout << "1. Hien thi\n2. Them\n3. Xoa\n4. Cap nhat\n0. Quay lai\n";
            cin >> ch;

            if (ch == 1) {
                for (int i = 0; i < n; i++)
                    list[i].output();
            }
            if (ch == 2) {
                cin.ignore();
                list[n].input();
                n++;
            }
            if (ch == 3 && n > 0) {
                n--;
            }
            if (ch == 4 && n > 0) {
                cin.ignore();
                list[n - 1].input();
            }
        } while (ch != 0);
    }
};

class Student {
private:
    string id, name, dob, email, phone;
public:
    void input() {
        cout << "Ma SV: "; getline(cin, id);
        cout << "Ten SV: "; getline(cin, name);
        cout << "Ngay sinh: "; getline(cin, dob);
        cout << "Email: "; getline(cin, email);
        cout << "SDT: "; getline(cin, phone);
    }

    void output() {
        cout << id << " | " << name << " | "
             << dob << " | " << email << " | " << phone << endl;
    }
};

class StudentManager : public Manager {
private:
    Student list[50];
    int n = 0;
public:
    void menu() {
        int ch;
        do {
            cout << "\n-- QUAN LY SINH VIEN --\n";
            cout << "1. Hien thi\n2. Them\n3. Xoa\n4. Cap nhat\n0. Quay lai\n";
            cin >> ch;

            if (ch == 1) {
                for (int i = 0; i < n; i++)
                    list[i].output();
            }
            if (ch == 2) {
                cin.ignore();
                list[n].input();
                n++;
            }
            if (ch == 3 && n > 0) {
                n--;
            }
            if (ch == 4 && n > 0) {
                cin.ignore();
                list[n - 1].input();
            }
        } while (ch != 0);
    }
};

int main() {
    ClassManager classMng;
    StudentManager studentMng;
    int choice;

    do {
        cout << "\n=== MENU TONG ===\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cin >> choice;

        if (choice == 1) classMng.menu();
        if (choice == 2) studentMng.menu();

    } while (choice != 0);

    return 0;
}

