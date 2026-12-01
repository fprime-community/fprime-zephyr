// ======================================================================
// \title fprime-zephyr/Os/selection/RawTimeSelection.hpp
// \brief selects the Zephyr implementation of Os::RawTime
// ======================================================================
#ifndef CONFIG_RAWTIMESELECTION_HPP
#define CONFIG_RAWTIMESELECTION_HPP

#include <fprime-zephyr/Os/RawTime.hpp>

namespace Os {
namespace Selected {
using RawTime = Zephyr::RawTime::ZephyrRawTime;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_RAWTIMESELECTION_HPP
