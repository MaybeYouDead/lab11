#pragma once

#include <optional>
#include <vector>

std::optional<int> minimum(const std::vector<int>& numbers);

class IsPrime {
public:
    bool operator()(int number) const;
};

bool isPrime(int number);
std::vector<int> withoutNegatives(const std::vector<int>& numbers);
std::vector<long long> squaresClassic(const std::vector<int>& numbers);
std::vector<long long> squaresRanges(const std::vector<int>& numbers);
