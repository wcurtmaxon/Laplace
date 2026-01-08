#include "grid.hpp"
#include "jacobi.hpp"
#include "gauss_seidel.hpp"
#include "boundary.hpp"

#include <iostream>
#include <fstream>

int main() {
    const std::size_t nx = 100, ny = 100;
    const double tol = 1e-6;
    const int max_iter = 10000;

    Grid u(nx, ny), u_new(nx, ny);
    apply_dirichlet(u);
    apply_dirichlet(u_new);

    // Jacobi
    int iter = 0;
    double diff;
    do {
        diff = jacobi_step(u, u_new);
        std::swap(u, u_new);
        ++iter;
    } while (diff > tol && iter < max_iter);
    std::cout << "Jacobi converged in " << iter << " iterations\n";

    std::ofstream fj("output/solution_jacobi.dat");
    for (std::size_t j = 0; j < ny; ++j)
        for (std::size_t i = 0; i < nx; ++i)
            fj << i << " " << j << " " << u(i,j) << "\n";

    // Gauss–Seidel
    Grid v(nx, ny);
    apply_dirichlet(v);

    iter = 0;
    do {
        diff = gauss_seidel_step(v);
        ++iter;
    } while (diff > tol && iter < max_iter);

    std::cout << "Gauss-Seidel converged in " << iter << " iterations\n";

    std::ofstream fg("output/solution_gs.dat");
    for (std::size_t j = 0; j < ny; ++j)
        for (std::size_t i = 0; i < nx; ++i)
            fg << i << " " << j << " " << v(i,j) << "\n";

    return 0;
}    
