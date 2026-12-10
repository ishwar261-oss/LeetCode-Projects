#include "split.hpp"

namespace split{
    int64_t applyTip(int64_t subtotalCents, int percent){
        int64_t tip = (subtotalCents * percent +50) /100;
        return subtotalCents + tip;
    }

    vector<int64_t>splitEvenly(int64_t totalCents, int people){
        vector<int64_t> shares;
        int64_t base = totalCents / people;
        int64_t extra = totalCents % people;

        for(int i = 0; i < people; i++){
            if(i < extra) shares.push_back(base+1);
            else shares.push_back(base);
        }

        return shares;
    }
}