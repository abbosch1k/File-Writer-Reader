#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream fout("data.txt");
    fout << "Hello, this is saved text!" << endl;
    fout.close();

    ifstream fin("data.txt");
    string line;
    cout << "Reading from file:\n";
    while (getline(fin, line)) cout << line << endl;
    fin.close();
    return 0;
}
