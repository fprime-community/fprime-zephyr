// ======================================================================
// \title fprime-zephyr/Os/selection/RawTimeSelection.hpp
// \brief selects the Zephyr implementation of Os::RawTime
// ======================================================================
#ifndef CONFIG_RAWTIMESELECTION_HPP
#define CONFIG_RAWTIMESELECTION_HPP

#include <fprime-zephyr/Os/RawTime.hpp>

// The selection header reaches every user of the Os package, and with it the Zephyr headers. Zephyr defines EMPTY as
// a macro, which collides with F Prime enumerators (e.g. Os::QueueUserInterface::Status::EMPTY)
#ifdef EMPTY
#undef EMPTY
#endif

namespace Os {
namespace Selected {
using RawTime = Zephyr::RawTime::ZephyrRawTime;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_RAWTIMESELECTION_HPP
