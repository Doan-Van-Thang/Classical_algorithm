// #include<bits/stdc++.h>
// using namespace std;

// long long n, countN;
// int dx[] = {-2, -2, 2, 2, -1, -1, 1, 1};
// int dy[] = {-1, 1, -1, 1, 2, -2, 2, -2};

// int Try(int i, int j, int k) {
//     int m = i * i;
//     m--;
//     for (int z = 0; z < 8; z++) {
//         if (j+dx[z] > 0 && k+dy[z] > 0 && j+dx[z] <= i && k+dy[z] <= i) m--;
//     }
//     return m;
// }

// int main () {

//     cin >> n;
//     cout << 0 << endl;
//     for (int i = 2; i<= n; i++) {
//         countN = 0;
//         for (int j = 1; j <= i; j++) {
//             for (int k = 1; k <= i; k++) {
//                 countN += Try(i,j,k);
//             }
//         }
//         cout << countN / 2 << endl;
//     }

//     return 0;

// }

#include<bits/stdc++.h>

int main () {
    long long n, result;
    std::cin >> n;
    std::cout << 0 << std::endl;
    if (n > 1) {
        std::cout << 6 << std::endl;
        for (long long i = 3; i <= n; i++) {
            result = i * i * (i * i - 1) / 2;
            result = result - 4 * (i - 2) * (i - 1);
            std::cout << result << std::endl;
        }
    }
    return 0;
}