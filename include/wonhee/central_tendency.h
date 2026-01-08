#ifndef CENTRAL_TENDENCY_H

#define CENTRAL_TENDENCY_H

#include <vector>

/**
 * @brief Computing average of data
 *
 * This function receive float array and return the mean or average
 *
 * @param data
 * @return sum of all entries of data / total of entries
 *
 */
float mean(std::vector<float> data);

/**
 * @brief Computing median of data
 *
 * This function receive float array and return the median or middle value
 *
 * @param data
 * @return middle value
 *
 */
float median(std::vector<float> data);

/**
 * @brief Computing mode of data
 *
 * This function receive float array and return the mode of data
 *
 * @param data
 * @return mode of data
 *
 */
float mode(std::vector<float> data);

#endif // !CENTRAL_TENDENCY_H
