#include "../include/wonhee/central_tendency.h"
#include <algorithm>
#include <unordered_map>

/**
 * @brief Computing average of data
 * @details Performs to compute average
 * @param data
 * @return sum of all entries of data / total of entries
 */
float mean(std::vector<float> data) {
  size_t len = data.size();
  float sum = 0;

  for (int i = 0; i < len; i++) {
    sum += data[i];
  }

  return sum / len;
}

/**
 * @brief Computing median of data
 * @details Performs to compute median
 * @param data
 * @return median of data
 */
float median(std::vector<float> data) {
  std::sort(data.begin(), data.end());
  size_t len = data.size();

  float middle = float(len) / 2;

  if (len % 2 != 0) {
    middle += 0.5;
  }

  return data[middle];
}
