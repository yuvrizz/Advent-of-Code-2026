#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream file("input.txt");

    string s;
    getline(file, s);

    string program = "roygbv";

    int freq[6] = {0};

    for (char c : s) {
        freq[program.find(c)]++;
    }

    int current = 0;
    int distance = 0;

    for (int i = 0; i < s.size(); i++) {

        for (int d = 6; d >= 1; d--) {

            int next = (current + d) % 6;

            if (freq[next] > 0) {
                distance += d;
                freq[next]--;
                current = next;
                break;
            }
        }
    }

    file.close();

    cout << distance << endl;

    return 0;
}