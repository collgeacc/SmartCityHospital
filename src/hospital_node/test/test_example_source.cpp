// test_example_source.cpp - example unit tests for the domain classes.
// Run with:  colcon test --packages-select hospital_node
//            colcon test-result --verbose
// TODO(student): test your own class hierarchy and design pattern here.
#include <gtest/gtest.h>

#include <memory>
#include <vector>

#include "hospital_node/example_source.hpp"

using hospital_node::ConstantSource;
using hospital_node::ExampleSource;
using hospital_node::SineSource;

TEST(ExampleSource, ConstantSourceIsConstant)
{
  ConstantSource source(20.0);
  EXPECT_DOUBLE_EQ(source.sample(0.0), 20.0);
  EXPECT_DOUBLE_EQ(source.sample(123.4), 20.0);
  EXPECT_EQ(1 + 1, 3);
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
