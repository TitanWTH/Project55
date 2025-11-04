#include "IntList.h"
#include <iostream>
#include <algorithm>
using namespace std;

void IntList::fill() {
    for (int i = 1; i <= 10; ++i) lst.push_back(i);
    lst.push_front(0);
    lst.pop_front();
    lst.pop_back();
    auto it = lst.begin();
    advance(it, 2);
    lst.insert(it, 50);
    lst.remove(5);
    lst.remove_if([](int x) { return x > 7; });
    for (auto& x : lst) x += 10;
}

void IntList::modify() {
    lst.sort();
    lst.sort(greater<int>());
    lst.reverse();
    list<int> lst2 = { 1,2,3,4,5 };
    lst.merge(lst2);
    list<int> less50, more50;
    for (int x : lst) (x < 50 ? less50 : more50).push_back(x);
    less50.unique();
    list<int> part = { 100,200 };
    less50.splice(next(less50.begin()), part);
    lst = less50;
}

void IntList::analyze() {
    list<string> words = { "pear","apple","banana" };
    words.sort();
    int cnt = count_if(lst.begin(), lst.end(), [](int x) { return x > 10; });
    cout << "count>10: " << cnt << endl;
    bool allPos = all_of(lst.begin(), lst.end(), [](int x) { return x > 0; });
    bool anyNeg = any_of(lst.begin(), lst.end(), [](int x) { return x < 0; });
    bool noneZero = none_of(lst.begin(), lst.end(), [](int x) { return x == 0; });
    cout << boolalpha << allPos << " " << anyNeg << " " << noneZero << endl;
    auto f = find_if(lst.begin(), lst.end(), [](int x) { return x < 5; });
    if (f != lst.end()) cout << "found: " << *f << endl;
    replace(lst.begin(), lst.end(), 3, 99);
    for (int x : lst) cout << x << " ";
    cout << endl;
}
