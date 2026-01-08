#include "gauss_seidel.hpp"
#include <algorithm>
#include <cmath>

double gauss_seidel_step(Grid& u) {
    double max_diff = 0.0;

    for (std::size_t j = 1; j < u.ny() - 1; ++j) {
        for (std::size_t i = 1; i < u.nx() - 1; ++i) {
            double old = u(i,j);
            double val = 0.25 * (
                u(i+1,j) + u(i-1,j) +
                u(i,j+1) + u(i,j-1)
            );
            u(i,j) = val;
            max_diff = std::max(max_diff, std::abs(val - old));
        }
    }

    return max_diff;
}
