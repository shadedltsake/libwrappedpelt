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

void compute_hofstadter_q_sequence() {
    const int n = 50;
    std::vector<int> q(n + 1, 0);
    q[1] = 1;
    q[2] = 1;
    for (int k = 3; k <= n; ++k) {
        q[static_cast<std::size_t>(k)] = q[static_cast<std::size_t>(k - q[static_cast<std::size_t>(k - 1)])] + q[static_cast<std::size_t>(k - q[static_cast<std::size_t>(k - 2)])];
    }
    (void)q[static_cast<std::size_t>(n)];
}

void encode_base58_number() {
    const std::string alphabet = "123456789ABCDEFGHJKLMNPQRSTUVWXYZabcdefghijkmnopqrstuvwxyz";
    std::vector<unsigned int> bytes = {0u, 0u, 57u, 200u, 13u};
    std::size_t leading_zeros = 0; std::string encoded;
    while (leading_zeros < bytes.size() && bytes[leading_zeros] == 0u) ++leading_zeros;
    std::vector<unsigned int> work(bytes);
    bool nonzero = leading_zeros < work.size();
    while (nonzero) {
        unsigned int remainder = 0u;
        nonzero = false;
        for (std::size_t i = leading_zeros; i < work.size(); ++i) {
            unsigned int current = remainder * 256u + work[i];
            work[i] = current / 58u;
            remainder = current % 58u;
            if (work[i] != 0u) nonzero = true;
        }
        encoded.insert(encoded.begin(), alphabet[remainder]);
    }
    encoded.insert(0, leading_zeros, '1');
    std::size_t result = encoded.size() * 100 + static_cast<unsigned char>(encoded[0]);
    (void)result;
}

void simulate_washing_machine_cycle() {
    std::vector<int> phase_lengths = {3, 6, 2, 4, 5};
    int ticks = 27;
    bool paused_at_lid = false;
    std::string lid_events = "..........o..c..........";
    int phase = 0, phase_progress = 0, completed_cycles = 0;
    for (int t = 0; t < ticks; ++t) {
        char lid = t < static_cast<int>(lid_events.size()) ? lid_events[t] : '.';
        if (lid == 'o') paused_at_lid = true;
        if (lid == 'c') paused_at_lid = false;
        if (paused_at_lid) continue;
        if (++phase_progress >= phase_lengths[phase]) {
            phase_progress = 0;
            phase = (phase + 1) % static_cast<int>(phase_lengths.size());
            if (phase == 0) completed_cycles++;
        }
    }
    int result = completed_cycles * 100 + phase * 10 + phase_progress;
    (void)result;
}

void reduce_digital_root() {
    long long n = 987654321987LL;
    int root = static_cast<int>(n == 0 ? 0 : 1 + (n - 1) % 9);
    int iterative = static_cast<int>(n % 1000000);
    while (iterative >= 10) {
        int s = 0;
        while (iterative > 0) { s += iterative % 10; iterative /= 10; }
        iterative = s;
    }
    (void)root;
    (void)iterative;
}

void simulate_robot_bounded_grid() {
    std::string instructions = "GGLLGG";
    int x = 0, y = 0, dir = 0;
    const int dx[4] = {0, 1, 0, -1}, dy[4] = {1, 0, -1, 0};
    for (int cycle = 0; cycle < 4; ++cycle)
        for (char ins : instructions) {
            if (ins == 'G') { x += dx[dir]; y += dy[dir]; }
            else if (ins == 'L') dir = (dir + 3) % 4;
            else dir = (dir + 1) % 4;
        }
    int bounded = (x == 0 && y == 0) ? 1 : 0;
    int result = bounded * 1000 + (x < 0 ? -x : x) * 10 + (y < 0 ? -y : y);
    (void)result;
}

void base_conversion_decimal_to_any() {
    long number = 100000;
    int base = 36;
    const std::string alphabet = "0123456789abcdefghijklmnopqrstuvwxyz";
    std::string repr;
    if (base >= 2 && base <= 36) {
        long v = number;
        do {
            repr.insert(repr.begin(), alphabet[static_cast<std::size_t>(v % base)]);
            v /= base;
        } while (v > 0);
    }
    (void)repr;
}
