//using struct
#include <bits/stdc++.h>
using namespace std;

struct Item {
    int value, weight;
};

class Solution {
public:
    // Comparator function to sort items by value/weight ratio
    static bool comp(Item a, Item b) {
        return (double)a.value / a.weight > (double)b.value / b.weight;
    }

    // Function to calculate maximum value of fractional knapsack
    double fractionalKnapsack(int W, vector<Item>& arr) {
        // Sort items by value/weight ratio using the comparator
        sort(arr.begin(), arr.end(), comp);

        double totVal = 0;  // total value we can get

        for (int i = 0; i < arr.size() && W > 0; i++) {
            if (arr[i].weight <= W) {
                // take the whole item
                totVal += arr[i].value;
                W -= arr[i].weight;
            } else {
                // take fractional part
                totVal += (double)arr[i].value / arr[i].weight * W;
            }
        }

        return totVal;
    }
};



//using struct
// without class and object
#include <bits/stdc++.h>
using namespace std;
struct Item {
    int value, weight;
};
// Comparator to sort by value/weight ratio
bool comp(Item a, Item b) {
    return (double)a.value / a.weight > (double)b.value / b.weight;
}
int main() {
    vector<Item> arr = {{100, 20}, {60, 10}, {120, 30}};
    int W = 50;                // total capacity
    int n = arr.size();

    sort(arr.begin(), arr.end(), comp);  // sort by value/weight ratio

    double totVal = 0;  // total value we can get

    for (int i = 0; i < n && W > 0; i++) {
        if (arr[i].weight <= W) {
            // take the whole item
            totVal += arr[i].value;
            W -= arr[i].weight;  // subtract from remaining capacity
        } else {
            // take fractional part
            totVal += (double)arr[i].value / arr[i].weight * W;
            W = 0;  // knapsack is full
        }
    }
    cout << "Maximum value = " << totVal;
    return 0;
}


//using vector of vectors in place of struct
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Function to calculate maximum value of fractional knapsack
    double fractionalKnapsack(int W, vector<vector<int>>& arr) {
        // Sort items by value/weight ratio in descending order
        sort(arr.begin(), arr.end(), [](vector<int> a, vector<int> b) {
            return (double)a[0] / a[1] > (double)b[0] / b[1];
        });

        double totVal = 0;  // total value we can get

        for (int i = 0; i < arr.size() && W > 0; i++) {
            if (arr[i][1] <= W) {
                // take the whole item
                totVal += arr[i][0];
                W -= arr[i][1];  // subtract from remaining capacity
            } else {
                // take fractional part
                totVal += (double)arr[i][0] / arr[i][1] * W;
                W = 0;  // knapsack is full
            }
        }

        return totVal;
    }
};

int main() {
    vector<vector<int>> arr = {{100, 20}, {60, 10}, {120, 30}};
    int W = 50;  // total capacity

    Solution obj;  // create object of Solution class
    double maxValue = obj.fractionalKnapsack(W, arr);

    cout << "Maximum value = " << maxValue;
    return 0;
}




//using vector of vectors in place of struct
// without class and object
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Each inner vector represents {value, weight}
    vector<vector<int>> arr = {{100, 20}, {60, 10}, {120, 30}};
    int W = 50;  // total capacity

    // Sort by value/weight ratio in descending order
    sort(arr.begin(), arr.end(), [](vector<int> a, vector<int> b) {
        return (double)a[0] / a[1] > (double)b[0] / b[1];
    });

    double totVal = 0;  // total value we can get

    for (int i = 0; i < arr.size() && W > 0; i++) {
        if (arr[i][1] <= W) {
            // take the whole item
            totVal += arr[i][0];
            W -= arr[i][1];  // subtract from remaining capacity
        } else {
            // take fractional part
            totVal += (double)arr[i][0] / arr[i][1] * W;
            W = 0;  // knapsack is full
        }
    }

    cout << "Maximum value = " << totVal;
    return 0;
}







// The third argument → comparator
// [](vector<int> a, vector<int> b) { ... } is a lambda function.
// What is a lambda?
// A lambda is an inline anonymous function, meaning you don’t have to define a separate function elsewhere.

// Syntax:

// [capture](parameters){ body }
// [] → captures variables from outside (not used here)
// (vector<int> a, vector<int> b) → two elements to compare
// { return ...; } → returns true if a should go before b






// Why no error?
// C++ allows mixed-type arithmetic.
// Rules:
// Operand 1	Operand 2	Result Type
// double	    int	            double
// int	        double	        double
// int	        int	            int (truncates)
// Here, because (double)a[0] is double, a[1] is promoted automatically → result is double.