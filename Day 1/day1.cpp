#include <iostream>
#include <vector>
#include <fstream>
#include <unordered_map>
using namespace std;

int main() {
    ifstream file("input.txt");

    if (!file.is_open()) {
        cout << "Error opening file" << endl;
        return 1;
    }

    int x;

    unordered_map <int,int> freq; 
    int product = 1;

    while (file >> x) {
        freq[x]++;
    }

    vector<pair<int, int>> arr(freq.begin(), freq.end());

    sort(arr.begin(), arr.end(), 
        [](const pair<int, int>& a, const pair<int, int>& b) {
            return a.second > b.second;
        }    
    );

    for (int i = 0; i < 3 && i < arr.size(); i++) {
        product *= arr[i].first;
    }

    file.close();

    cout << product;

    return 0;
}