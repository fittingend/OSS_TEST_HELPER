#pragma once

#include <filesystem>
#include <vector>

#include <nlohmann/json.hpp>

#include "types.hpp"

namespace oss_test_helper
{
struct JsonTrajectoryRecord
{
  nlohmann::json raw;
  Trajectory trajectory;
};

class JsonlReader
{
public:
  std::vector<JsonTrajectoryRecord> read(const std::filesystem::path &input_path) const;

private:
  static Trajectory parseTrajectory(const nlohmann::json &root);
  static TrajectoryPoint parsePoint(const nlohmann::json &point_json);
  static Duration parseDuration(const nlohmann::json &duration_json);
  static Pose parsePose(const nlohmann::json &pose_json);
  static Position parsePosition(const nlohmann::json &position_json);
  static Orientation parseOrientation(const nlohmann::json &orientation_json);
};
}  // namespace oss_test_helper
