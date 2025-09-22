#include <iostream>
#include <vector>
#include <fstream>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {
    vector<int> temps;     
    vector<int> copy;       

    ifstream in("temperatures.txt");
    if (!in) {
        cerr << "could not open temperatures.txt\n";
        return 1;
    }

    int val;
    while (in >> val) {
        temps.push_back(val);   
    }
    in.close();

    cout << "Read " << temps.size() << " temps\n\n";

    cout << "size: " << temps.size() << "\n";
    cout << "first day: " << temps.front() << "\n";
    cout << "last day: " << temps.back() << "\n";
    cout << "day 6 temp with at(): " << temps.at(5) << "\n\n";

    cout << "all temps: ";
    for (int t : temps) cout << t << ' ';
    cout << "\n";

    auto mn = *min_element(temps.begin(), temps.end());
    auto mx = *max_element(temps.begin(), temps.end());
    double avg = accumulate(temps.begin(), temps.end(), 0.0) / temps.size();
    cout << "min: " << mn << "  max: " << mx << "  avg: " << avg << "\n\n";

    cout << "reverse order: ";
    for (auto it = temps.rbegin(); it != temps.rend(); ++it)
        cout << *it << ' ';
    cout << "\n";

    cout << "first temp using data(): " << *temps.data() << "\n\n";

    copy.assign(temps.size(), 0);
    cout << "copy filled with 0s (first five): ";
    for (size_t i = 0; i < 5 && i < copy.size(); i++) cout << copy[i] << ' ';
    cout << "\n";

    copy.swap(temps);
    cout << "after swap, temps[0] is now " << temps[0] << "\n";

    copy.push_back(100);
    cout << "added 100, size now: " << copy.size() << "\n";
    copy.pop_back();
    cout << "removed last, size now: " << copy.size() << "\n";

    if (!copy.empty()) {
        copy.insert(copy.begin() + 3, 999);
        cout << "inserted 999 at index 3\n";
        copy.erase(copy.begin() + 3);
        cout << "erased index 3 again\n";
    }

    cout << "capacity() now: " << copy.capacity() << "\n";
    copy.reserve(50);
    cout << "capacity after reserve(50): " << copy.capacity() << "\n";

    cout << boolalpha;
    cout << "temps.empty()? " << temps.empty() << "\n";

    cout << "\nVector lab finished.\n";
    return 0;
}
