#pragma once
#include "grid.hpp"

inline void apply_dirichlet(Grid& u) {
    std::size_t nx = u.nx();
    std::size_t ny = u.ny();

    for (std::size_t i = 0; i < nx; ++i) {
        u(i, 0)      = 0.0;   // bottom
        u(i, ny-1)   = 1.0;   // top
    }

    for (std::size_t j = 0; j < ny; ++j) {
        u(0, j)      = 0.0;   // left
        u(nx-1, j)   = 0.0;   // right
    }
}
