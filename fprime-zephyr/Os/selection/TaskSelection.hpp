// ======================================================================
// \title fprime-zephyr/Os/selection/TaskSelection.hpp
// \brief selects the Zephyr implementation of Os::Task
// ======================================================================
#ifndef CONFIG_TASKSELECTION_HPP
#define CONFIG_TASKSELECTION_HPP

#include <fprime-zephyr/Os/Task.hpp>

// The selection header reaches every user of the Os package, and with it the Zephyr headers. Zephyr defines EMPTY as
// a macro, which collides with F Prime enumerators (e.g. Os::QueueUserInterface::Status::EMPTY)
#ifdef EMPTY
#undef EMPTY
#endif

namespace Os {
namespace Selected {
using Task = Zephyr::Task::ZephyrTask;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_TASKSELECTION_HPP
