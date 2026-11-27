#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

struct person {
    string name;
    int age;
};

int main() {
    int n;
    cin >> n;

    ofstream out("persons.txt");
    for (int i = 0; i < n; i++) {
        person p;
        cin >> p.name >> p.age;
        out << p.name << " " << p.age << endl;
    }
    out.close();

    ifstream in("persons.txt");
    vector<person> v;
    person temp;
    while (in >> temp.name >> temp.age) {
        v.push_back(temp);
    }
    in.close();

    person younger = v[0];
    person older = v[0];
    for (int i = 1; i < v.size(); i++) {
        if (v[i].age < younger.age) {
            younger = v[i];
        }
        if (v[i].age > older.age) {
            older = v[i];
        }
    }

    ofstream res("results.txt");
    res << "Younger: " << younger.name << " " << younger.age << endl;
    res << "Older: " << older.name << " " << older.age << endl;
    res.close();

    return 0;
}
