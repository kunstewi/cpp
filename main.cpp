#include <iostream>

using namespace std;

int main() {
    int num_of_items = 10;
    float price_per_item = 9.99;
    double total = num_of_items * price_per_item;
    char currency = '$';

    cout << "Num of items: " << num_of_items << "\n" << "Price per itme: " << price_per_item;
    return 0;
}
