
#ifndef SPLIT_HPP
#define SPLIT_HPP
#include <cstdint>
#include <vector>
using namespace std;
namespace split {
    int64_t applyTip(int64_t subtotal_cents, int percent);
    vector<int64_t> splitEvenly(int64_t total_cents, int people);
}

#endif
