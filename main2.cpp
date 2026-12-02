#include <iostream>
#include <vector>
#include <algorithm>
void findRPM(const std::vector<int>& rpm ,int target) {
    auto it = std::find(rpm.begin(), rpm.end(), target);
    if (it != rpm.end()) {
        auto index = it - rpm.begin();
        std::cout << "Index: "<<index << std::endl;
    } else {
        std::cout<<"Not found"<<std::endl;
    }

}

void countRPM(const std::vector<int>& rpm ,int target) {
    int count = std::count(rpm.begin(), rpm.end(), target);
    std::cout << "Count: "<<count << std::endl;
}
void showRPM(const std::vector<int>& rpm) {
    for (int value : rpm) {
        std::cout << value << " ";
    }
}
void reverseRPM(std::vector<int>& rpm) {
    showRPM(rpm);
    std::reverse(rpm.begin(), rpm.end());
    showRPM(rpm);
}

int main() {
    std::vector<int> name = {1200, 1500, 1200, 2100, 1200, 3200};
    findRPM(name,1200);
    countRPM(name,1200);
    return 0;
}