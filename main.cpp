#include <iostream>
#include <queue>
#include <vector>
#include <string>

using namespace std;

int main() {
    int n;
    int k = 0;
    int q = 0;
    int sum = 0;
    string line;
    string num;
    vector<int> v;
    queue<string> que;

    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        getline(cin, line);
        que.push(line);
    }

    if (que.empty()) {
        cout << "EMPTY";
        return 0;
    }

    while (!que.empty()) {

        while (que.front()[k] != ' ') {
            num += que.front()[k];
            k++;
        }
        k++;

        if (sum == 0) {
            num = "";
            for (; k < line.size(); k++) {
                num += line[k];
            }
            sum += stoi(num);
        }

        if (!que.empty() && sum >= stoi(num)) {
            q++;
        } else {
            sum = 0;
            sum += stoi(num);
            num = "";
            for (; k < line.size(); k++) {
                num += line[k];
            }
            sum += stoi(num);

            q = 1;
        }

        v.push_back(q);
        num = "";

        k = 0;
        que.pop();

    }

    for (int x = 0; x < v.size(); x++) {
        for (int y = 0; y < v.size(); y++) {
            if (v[x] > v[y]) {
                int temp = v[x];
                v[x] = v[y];
                v[y] = temp;
            }
        }
    }

    if (v.empty()) {
        cout << n;
        return 0;
    }

    cout << v[0];

    return 0;
}