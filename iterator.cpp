#include <iostream>
#include <vector>
struct PieceInfo {
    int type;
    int color;
};

int main() {
    // std::vector<int> numbers = {12, 45, 23, 67, 89, 14};
    // auto it = numbers.begin();
    // auto last = numbers.end();
    // for (; it != last; ++it) {
    //     std::cout << *it << std::endl;
    // }
    // auto jt = numbers.begin();
    // std::cout << *jt << std::endl;
    // std::cout<<*(last-1)<<std::endl;
    // int count = 0;
    // for (;jt != last; ++jt) {
    //     count++;
    // }
    // std::cout << count << std::endl;
    std::vector<PieceInfo> pieces = {
        {1, 1},
        {4, 0},
        {2, 1},
        {3, 0},
        {1, 0}
    };
    auto it = pieces.begin();
    auto last = pieces.end();
    for (;it != last;++it) {
        std::cout << (it->type) << " ";
    }
    std::cout << std::endl;
    auto jt = pieces.begin();
    for (;jt != last;++jt) {
        std::cout << (jt->type) << " ";
    }
    std::cout << std::endl;
    auto kt = pieces.begin();
    int count = 0;
    for (;kt != last;++kt) {
        ++count;
    }
    std::cout << count <<std::endl;
    auto pte = pieces.end()-1;
    auto pt = pieces.begin();
    for (;pte != pt-1 ; --pte) {
        std::cout << pte->type << " ";
    }
    std::cout << std::endl;
    std::vector<int> numbers = {10, 20, 30, 40, 50, 60};
    auto rt = numbers.begin();
    auto lastn = numbers.end();
    float countN = 0;
    float sumN = 0;

    for (;rt != lastn;++rt) {
        countN++;
        sumN += *rt;
    }
    std::cout <<sumN/countN << std::endl;

}