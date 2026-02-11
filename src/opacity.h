#pragma once
#include <vector>
#include <string>

namespace opacity
{

double opacity(double density, double temperature);
double lin(double density, double temperature);
double bell(double density, double temperature);
double table(double temperature);
double interpolateOpacity(double temperature, const std::vector<double>& temperatures, const std::vector<double>& opacities);
void loadOpacityTable(const std::string& filePath, std::vector<double>& temperatures, std::vector<double>& opacities);

} // namespace opacity
