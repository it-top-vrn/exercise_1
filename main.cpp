#include <fstream>
#include <string>
#include <vector>
#include <iostream>


using namespace std;

struct Names {
    string last_name;
    string first_name;
};

vector<string> read_file(const string& path) {
    ifstream file;
    file.open(path);

    if (!file.is_open()) {
        cout << "File could not be opened" << endl;
        file.close();
    }

    vector<string> result;
    string line;
    while (getline(file, line)) {
        result.push_back(line);
    }
    file.close();

    return result;
}

Names split(const string& source, char delim) {
    Names result;

    auto pos = source.find(delim);
    result.last_name = source.substr(0, pos);
    result.first_name = source.substr(pos + 1);

    return result;
}

int main() {
    const string path = "C:\\Users\\Student\\sourse1.txt";
    vector<string> lines = read_file(path);
    vector<string> result;


    for (string names : lines) {
        Names name;
        name = split(names, '|');
        result.push_back(name.last_name);
    }
    ofstream out("C:\\Users\\Student\\result1.txt");
    for (string last_name : result) {
        out << last_name << endl;
    }
    out.close();

    cout << "Operation completed";
    return 0;
}
