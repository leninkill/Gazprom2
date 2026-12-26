#include <iostream>
#include <vector>

#define ll long long

using namespace std;

bool max(vector<vector<ll>> a, int i, int j, int n, int m) {
    if (i == 0 && j == 0) { // левый верхний
        if (a[i][j] > a[i][j+1] && a[i][j] > a[i+1][j]) {
            return true;
        } else {
            return false;
        }
    }
    if (i == 0 && j == m - 1) { // правый верхний
        if (a[i][j] > a[i][j-1] && a[i][j] > a[i+1][j]) {
            return true;
        } else {
            return false;
        }
    }
    if (i == n - 1 && j == 0) { // левый нижний
        if (a[i][j] > a[i][j+1] && a[i][j] > a[i-1][j]) {
            return true;
        } else {
            return false;
        }
    }
    if (i == n - 1 && j == m - 1) { // правый нижний
        if (a[i][j] > a[i][j-1] && a[i][j] > a[i-1][j]) {
            return true;
        } else {
            return false;
        }
    }
    if (i == 0) { // верхняя сторона
        if (a[i][j] > a[i][j-1] && a[i][j] > a[i+1][j] && a[i][j] > a[i][j+1]) {
            return true;
        } else {
            return false;
        }
    }
    if (i == n-1) { // нижняя сторона
        if (a[i][j] > a[i][j-1] && a[i][j] > a[i-1][j] && a[i][j] > a[i][j+1]) {
            return true;
        } else {
            return false;
        }
    }
    if (j == 0) { // левая сторона
        if (a[i][j] > a[i][j+1] && a[i][j] > a[i-1][j] && a[i][j] > a[i+1][j]) {
            return true;
        } else {
            return false;
        }
    }
    if (j == m-1) { // правая сторона
        if (a[i][j] > a[i][j-1] && a[i][j] > a[i-1][j] && a[i][j] > a[i+1][j]) {
            return true;
        } else {
            return false;
        }
    }
    if (a[i][j] > a[i-1][j] && a[i][j] > a[i][j+1] && a[i][j] > a[i+1][j] && a[i][j] > a[i][j-1]) {
        return true;
    }
    return false;
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<ll>> a(n, vector<ll> (m));

    ll s = 0;
    ll p = 1;
    ll z = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> a[i][j];
        }
    }

    while (z < n * m) {
        if (s != 0 and s % 13 == 0) {
            p = p / 10;
        }
        if (max(a, z / m, z % m, n, m) == true) {
            if (a[z / m][z % m] != 0 and a[z / m][z % m] % 100 != 0) {
                s = s + a[z / m][z % m];
                p = p * (a[z / m][z % m] % 100);
            }
        }
        z++;
    }

    cout << p << endl;

    return 0;
}