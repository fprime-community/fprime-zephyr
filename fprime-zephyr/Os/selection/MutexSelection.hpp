// ======================================================================
// \title fprime-zephyr/Os/selection/MutexSelection.hpp
// \brief selects the Zephyr implementation of Os::Mutex
// ======================================================================
#ifndef CONFIG_MUTEXSELECTION_HPP
#define CONFIG_MUTEXSELECTION_HPP

#include <fprime-zephyr/Os/Mutex.hpp>

namespace Os {
namespace Selected {
using Mutex = Zephyr::Mutex::ZephyrMutex;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_MUTEXSELECTION_HPP
