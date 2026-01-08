#pragma once
#include <vector>
#include <cstddef>

class Grid {
public:
    Grid(std::size_t nx, std::size_t ny);

    double& operator()(std::size_t i, std::size_t j);
    double  operator()(std::size_t i, std::size_t j) const;

    std::size_t nx() const { return nx_; }
    std::size_t ny() const { return ny_; }

private:
    std::size_t nx_, ny_;
    std::vector<double> data_;
};
