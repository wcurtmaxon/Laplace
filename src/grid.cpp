#include "grid.hpp"

Grid::Grid(std::size_t nx, std::size_t ny)
    : nx_(nx), ny_(ny), data_(nx * ny, 0.0) {}

double& Grid::operator()(std::size_t i, std::size_t j) {
    return data_[i + nx_ * j];
}

double Grid::operator()(std::size_t i, std::size_t j) const {
    return data_[i + nx_ * j];
}
