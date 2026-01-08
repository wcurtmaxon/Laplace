#include "jacobi.hpp"
#include <algorithm>
#include <cmath>

double jacobi_step(const Grid& u_old, Grid& u_new) {
    double max_diff = 0.0;

    for (std::size_t j = 1; j < u_old.ny() - 1; ++j) {
        for (std::size_t i = 1; i < u_old.nx() - 1; ++i) {
            double val = 0.25 * (
                u_old(i+1,j) + u_old(i-1,j) +
                u_old(i,j+1) + u_old(i,j-1)
            );
            max_diff = std::max(max_diff, std::abs(val - u_old(i,j)));
            u_new(i,j) = val;
        }
    }

    return max_diff;
}
