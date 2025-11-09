#include <bits/stdc++.h>
using namespace std;

struct Item {
    int weight;
    int value;
};

int knapsack(int W, vector<Item> &items) {
    int n = items.size();
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            if (items[i - 1].weight <= w) {
                dp[i][w] = max(dp[i - 1][w],
              dp[i - 1][w - items[i - 1].weight] + items[i - 1].value );
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }
    return dp[n][W];
}

int main() {
    int W = 269;
    vector<Item> items = {{95, 55}, {4, 10}, {60, 47}, {32, 5},
                          {23, 4}, {72, 50}, {80, 8}, {62, 61},
                          {65, 85}, {46, 87}};

    cout << "Maximum value: " << knapsack(W, items) << endl;
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;

// struct Item {
//     int weight;
//     int value;
// };

// int knapsack(int W, vector<Item> &items) {
//     int n = items.size();
//     vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));

//     cout << "==== Step-by-Step DP Table Calculation ====\n";

//     for (int i = 1; i <= n; i++) {
//         cout << "\nConsidering Item " << i 
//              << " (Weight = " << items[i - 1].weight 
//              << ", Value = " << items[i - 1].value << ")\n";
//         for (int w = 1; w <= W; w++) {
//             if (items[i - 1].weight <= w) {
//                 int include = dp[i - 1][w - items[i - 1].weight] + items[i - 1].value;
//                 int exclude = dp[i - 1][w];
//                 dp[i][w] = max(include, exclude);


//                 if (w % 50 == 0 || w == W)
//                     cout << "Capacity " << setw(3) << w << ": "
//                          << "Include=" << include
//                          << ", Exclude=" << exclude
//                          << " => dp[" << i << "][" << w << "] = " << dp[i][w] << "\n";
//             } else {
//                 dp[i][w] = dp[i - 1][w];
//             }
//         }
//     }

//     cout << "\n==== Final DP Table (Partial View) ====\n";
//     for (int i = 0; i <= n; i++) {
//         cout << "Item" << setw(2) << i << ": ";
//         for (int w = 0; w <= W; w += 50) {
//             cout << setw(4) << dp[i][w] << " ";
//         }
//         cout << "...\n";
//     }

//     return dp[n][W];
// }

// int main() {
//     int W = 269;
//     vector<Item> items = {
//         {95, 55}, {4, 10}, {60, 47}, {32, 5},
//         {23, 4}, {72, 50}, {80, 8}, {62, 61},
//         {65, 85}, {46, 87}
//     };

//     int maxValue = knapsack(W, items);
//     cout << "\n Maximum value obtained: " << maxValue << endl;
//     return 0;
// }
