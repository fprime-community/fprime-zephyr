// ======================================================================
// \title fprime-zephyr/Os/selection/MutexSelection.hpp
// \brief selects the Zephyr implementation of Os::Mutex
// ======================================================================
#ifndef CONFIG_MUTEXSELECTION_HPP
#define CONFIG_MUTEXSELECTION_HPP

#include <fprime-zephyr/Os/Mutex.hpp>

// The selection header reaches every user of the Os package, and with it the Zephyr headers. Zephyr defines EMPTY as
// a macro, which collides with F Prime enumerators (e.g. Os::QueueUserInterface::Status::EMPTY)
#ifdef EMPTY
#undef EMPTY
#endif

namespace Os {
namespace Selected {
using Mutex = Zephyr::Mutex::ZephyrMutex;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_MUTEXSELECTION_HPP
