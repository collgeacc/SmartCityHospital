// example_source.cpp - EXAMPLE DOMAIN CLASSES (replace with your own hierarchy)
#include "smart_city_node_template/example_source.hpp"

#include <cmath>

namespace smart_city_node_template
{

ConstantSource::ConstantSource(double value)
: value_(value) {}

double ConstantSource::sample(double /*t_s*/)
{
  return value_;
}

std::string ConstantSource::name() const
{
  return "ConstantSource";
}

SineSource::SineSource(double amplitude, double period_s)
: amplitude_(amplitude), period_s_(period_s > 0.0 ? period_s : 1.0) {}

double SineSource::sample(double t_s)
{
  constexpr double kTwoPi = 6.283185307179586;
  return amplitude_ * std::sin(kTwoPi * t_s / period_s_);
}

std::string SineSource::name() const
{
  return "SineSource";
}

}  // namespace smart_city_node_template
