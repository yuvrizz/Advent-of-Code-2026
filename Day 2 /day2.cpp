#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("input.txt");

    string s;
    getline(file, s);

    string program = "roygbv";
    int slow = 0;
    int distance = 0;
    int initial = 0;


    for(int i=1; slow <s.size(); i++){
        if(program[i%6] == s[slow]){
            distance = distance + (i-initial);
            initial = i;
            slow++;
        }
    }

    file.close();

    cout << distance << endl;

    return 0;
}