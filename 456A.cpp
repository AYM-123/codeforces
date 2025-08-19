#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

struct Laptop {
    int price;
    int quality;
};

int main() {
    int n;
    cin >> n;

    vector<Laptop> laptops(n);
    for (int i = 0; i < n; i++) {
        cin >> laptops[i].price >> laptops[i].quality;
    }

    sort(laptops.begin(), laptops.end(),
         [](Laptop &l1, Laptop &l2) { return l1.price < l2.price; });

    int is_alex_happy = false;
    int max_quality = laptops[0].quality;
    for (int i = 0; i < n; i++) {
        if (laptops[i].quality < max_quality) {
            is_alex_happy = true;
        }
        max_quality = laptops[i].quality;
    }

    if (is_alex_happy)
        cout << "Happy Alex" << endl;
    else
        cout << "Poor Alex" << endl;
}
