#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Item {
public:
    int weight, value;

    Item(int weight, int value) {
        this->weight = weight;
        this->value = value;
    }
};

class Solution {
public:
    static bool compare(pair<double, Item> a, pair<double, Item> b) {
        return a.first > b.first;
    }

    // Function to get the maximum total value in the knapsack.
    double fractionalKnapsack(int w, Item arr[], int n) {
        vector<pair<double, Item>> v;
        for (int i = 0; i < n; i++) {
            double per = (1.0 * arr[i].value) / arr[i].weight;
            pair<double, Item> p = make_pair(per, arr[i]);
            v.push_back(p);
        }
        sort(v.begin(), v.end(), compare);
        double total = 0;
        for (int i = 0; i < n; i++) {
            if (v[i].second.weight <= w) {
                total += v[i].second.value;
                w -= v[i].second.weight;
            } else {
                total += (v[i].first * w);
                break;
            }
        }
        return total;
    }
};

int main() {
    int n = 3;  // Number of items
    int w = 50; // Maximum capacity of the knapsack
    Item arr[] = {Item(10, 60), Item(20, 100), Item(30, 120)};  // Sample items

    Solution obj;
    double maxValue = obj.fractionalKnapsack(w, arr, n);
    cout << "Maximum total value in the knapsack: " << maxValue << endl;

    return 0;
}
