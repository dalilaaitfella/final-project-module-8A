#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream infile("input.txt");
    int x, y, maxX = 0, maxY = 0;
    char ch;
    vector<tuple<int, int, char>> entries;

    while (infile >> x >> y >> ch) {
        entries.push_back({x, y, ch});
        if (x > maxX) maxX = x;
        if (y > maxY) maxY = y;
    }

    vector<vector<char>> canvas(maxY + 1, vector<char>(maxX + 1, ' '));

    for (auto [x, y, ch] : entries) {
        canvas[y][x] = ch;
    }

    for (const auto& row : canvas) {
        for (char c : row) cout << c;
        cout << endl;
    }

    return 0;
}
