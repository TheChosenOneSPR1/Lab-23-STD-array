#include <iostream>
#include <array>
#include <fstream>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {
    const size_t DAYS = 30;
    array<int, DAYS> temps{};   
    array<int, DAYS> copy{};    

    ifstream in("temperatures.txt");
    if (!in) {
        cerr << "could not open temperatures.txt\n";
        return 1;
    }

    size_t count = 0;
    while (count < temps.size() && (in >> temps[count])) {
        count++;
    }
    in.close();

    cout << "Read " << count << " temps\n\n";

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

    copy.fill(0);
    cout << "copy filled with 0s (first five): ";
    for (size_t i = 0; i < 5; i++) cout << copy[i] << ' ';
    cout << "\n";

    copy.swap(temps);
    cout << "after swap, temps[0] is now " << temps[0] << "\n";

    cout << boolalpha;
    cout << "temps.empty()? " << temps.empty() << "\n";

    cout << "\nLab finished.\n";
    return 0;
}
