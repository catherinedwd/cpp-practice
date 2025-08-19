#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string title;
    bool done;
};

int main() {
    vector<Task> todoList;
    int choice;

    do {
        cout << "\n=== TO-DO LIST ===\n";
        cout << "1. Tambah Tugas\n";
        cout << "2. Lihat Semua Tugas\n";
        cout << "3. Tandai Selesai\n";
        cout << "4. Hapus Tugas\n";
        cout << "0. Keluar\n";
        cout << "Pilih menu: ";
        cin >> choice;
        cin.ignore(); 

        if (choice == 1) {
            Task t;
            cout << "Judul tugas: ";
            getline(cin, t.title);
            t.done = false;
            todoList.push_back(t);
            cout << "Tugas ditambahkan!\n";

        } else if (choice == 2) {
            cout << "\nDaftar Tugas:\n";
            if (todoList.empty()) {
                cout << "(Belum ada tugas)\n";
            } else {
                for (int i = 0; i < todoList.size(); i++) {
                    cout << i+1 << ". " 
                         << (todoList[i].done ? "[X] " : "[ ] ") 
                         << todoList[i].title << endl;
                }
            }

        } else if (choice == 3) {
            int index;
            cout << "Nomor tugas yang selesai: ";
            cin >> index;
            if (index >= 1 && index <= todoList.size()) {
                todoList[index-1].done = true;
                cout << "Tugas ditandai selesai!\n";
            } else {
                cout << "Nomor tidak valid!\n";
            }

        } else if (choice == 4) {
            int index;
            cout << "Nomor tugas yang dihapus: ";
            cin >> index;
            if (index >= 1 && index <= todoList.size()) {
                todoList.erase(todoList.begin() + (index-1));
                cout << "Tugas dihapus!\n";
            } else {
                cout << "Nomor tidak valid!\n";
            }
        }

    } while (choice != 0);

    cout << "Program selesai.\n";
    return 0;
}