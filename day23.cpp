#include <iostream>
using namespace std;

tuple<int, double, string> getUserStats() {
    int id = 101;
    double score = 95.5;
    std::string rank = "Gold";
    
    return {id, score, rank};
}

int main() {
    auto [userId, userScore, userRank] = getUserStats();

    std::cout << "ID: " << userId << '\n';
    std::cout << "Score: " << userScore << '\n';
    std::cout << "Rank: " << userRank << '\n';

    return 0;
}
