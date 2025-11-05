// #include<iostream>

// int n;

// void input() {
//     std::cin >> n;
// }

// bool check(int k) {
//     if (k % 4 == 0 || k % 4 == 3) 
//     {
//         std::cout << "YES" << std::endl;
//         return true;
//     }
//     else {
//         std::cout << "NO" << std::endl;
//         return false;
//     }
// }

// void run() {
//     if (check(n)) {
//         int sum = (n + 1) * n / 4;
//         int sum1 = 0;
//         int number1 = 0;
//         int number2 = 0;
//         bool numbersum1[n+1];
//         bool numbersum2[n+1];
//         for (int i = 1; i <= n; i++) {
//             if ((sum - (sum1 + i + i + 1)) >= 0) {
//                 sum1 += i;
//                 numbersum1[i] = true;
//                 number1++;
//             }
//             else {
//                 numbersum2[i] = true;
//                 number2++;
//             }
//         }
//         std::cout << number1 << std::endl;
//         for (int i = 1; i <= n; i++) {
//             if (numbersum1[i]) std::cout << i << " ";
//         }
//         std::cout << std::endl << number2 << std::endl;
//         for (int i = 1; i <= n; i++) {
//             if (numbersum2[i]) std::cout << i << " ";
//         }
//     }
// }

// int main() {
//     input();
//     run();
//     return 0;
// }