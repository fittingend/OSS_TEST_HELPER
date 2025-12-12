#include "jsonl_writer.hpp"

#include <stdexcept>

namespace oss_test_helper
{
JsonlWriter::JsonlWriter(const std::filesystem::path &output_path)
{
  stream_.open(output_path, std::ios::out | std::ios::trunc);
  if (!stream_)
  {
    throw std::runtime_error("failed to open output file: " + output_path.string());
  }
}

void JsonlWriter::append(const nlohmann::json &entry)
{
  stream_ << entry.dump() << '\n';
  if (!stream_)
  {
    throw std::runtime_error("failed to write jsonl entry");
  }
}
}  // namespace oss_test_helper
