// test_example_source.cpp - example unit tests for the domain classes.
// Run with:  colcon test --packages-select smart_city_node_template
//            colcon test-result --verbose
// TODO(student): test your own class hierarchy and design pattern here.
#include <gtest/gtest.h>

#include <memory>
#include <vector>

#include "smart_city_node_template/example_source.hpp"

using smart_city_node_template::ConstantSource;
using smart_city_node_template::ExampleSource;
using smart_city_node_template::SineSource;

TEST(ExampleSource, ConstantSourceIsConstant)
{
  ConstantSource source(20.0);
  EXPECT_DOUBLE_EQ(source.sample(0.0), 20.0);
  EXPECT_DOUBLE_EQ(source.sample(123.4), 20.0);
}

TEST(ExampleSource, SineSourcePeaksAtQuarterPeriod)
{
  SineSource source(5.0, 60.0);
  EXPECT_NEAR(source.sample(0.0), 0.0, 1e-9);
  EXPECT_NEAR(source.sample(15.0), 5.0, 1e-9);
}

TEST(ExampleSource, PolymorphicCallsThroughBasePointer)
{
  std::vector<std::unique_ptr<ExampleSource>> sources;
  sources.push_back(std::make_unique<ConstantSource>(1.0));
  sources.push_back(std::make_unique<SineSource>(2.0, 4.0));

  double total = 0.0;
  for (const auto & s : sources) {
    total += s->sample(1.0);   // 1.0 + 2.0 * sin(pi/2)
  }
  EXPECT_NEAR(total, 3.0, 1e-9);
  EXPECT_EQ(sources[0]->name(), "ConstantSource");
  EXPECT_EQ(sources[1]->name(), "SineSource");
}
