#pragma once

#include <filesystem>
#include <fstream>

#include <nlohmann/json.hpp>

namespace oss_test_helper
{
class JsonlWriter
{
public:
  explicit JsonlWriter(const std::filesystem::path &output_path);
  void append(const nlohmann::json &entry);

private:
  std::ofstream stream_;
};
}  // namespace oss_test_helper
