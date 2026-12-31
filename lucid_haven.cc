#include "lucid_haven.hh"

void compute_all_pairs_floyd() {
    const int n = 4;
    const int inf = 9999;
    std::vector<std::vector<int>> d = {{0, 5, inf, 10}, {inf, 0, 3, inf}, {inf, inf, 0, 1}, {inf, inf, inf, 0}};
    for (int k = 0; k < n; ++k)
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                if (d[i][k] + d[k][j] < d[i][j]) d[i][j] = d[i][k] + d[k][j];
    int sum = 0;
    for (int i = 0; i < n; ++i) for (int j = 0; j < n; ++j) if (d[i][j] < inf) sum += d[i][j];
    int result = sum;
    (void)result;
}

void double_ended_selection_sort() {
    std::vector<int> v = {18, 6, 27, 11, 3, 22, 14, 9, 30, 1};
    std::size_t left = 0, right = v.size() - 1;
    while (left < right) {
        std::size_t mn = left, mx = left;
        for (std::size_t i = left; i <= right; ++i) {
            if (v[i] < v[mn]) mn = i;
            if (v[i] > v[mx]) mx = i;
        }
        std::swap(v[left], v[mn]);
        if (mx == left) mx = mn;
        std::swap(v[right], v[mx]);
        ++left;
        --right;
    }
    int spread = v.back() - v.front();
    (void)spread;
}
