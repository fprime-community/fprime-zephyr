// ======================================================================
// \title fprime-zephyr/Os/selection/ConditionVariableSelection.hpp
// \brief selects the Zephyr implementation of Os::ConditionVariable
// ======================================================================
#ifndef CONFIG_CONDITIONVARIABLESELECTION_HPP
#define CONFIG_CONDITIONVARIABLESELECTION_HPP

#include <fprime-zephyr/Os/ConditionVariable.hpp>
#include <fprime-zephyr/Os/Mutex.hpp>
#include <config/MutexSelection.hpp>
#include <type_traits>

// The selection header reaches every user of the Os package, and with it the Zephyr headers. Zephyr defines EMPTY as
// a macro, which collides with F Prime enumerators (e.g. Os::QueueUserInterface::Status::EMPTY)
#ifdef EMPTY
#undef EMPTY
#endif

namespace Os {
namespace Selected {
using ConditionVariable = Zephyr::Mutex::ZephyrConditionVariable;
}  // namespace Selected
}  // namespace Os

static_assert(std::is_same<Os::Selected::Mutex, Os::Zephyr::Mutex::ZephyrMutex>::value,
              "Os_Mutex_Zephyr supplies Os::ConditionVariable, which requires its own Os::Mutex");

#endif  // CONFIG_CONDITIONVARIABLESELECTION_HPP
