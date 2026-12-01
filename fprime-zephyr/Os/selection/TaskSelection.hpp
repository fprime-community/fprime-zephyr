// ======================================================================
// \title fprime-zephyr/Os/selection/TaskSelection.hpp
// \brief selects the Zephyr implementation of Os::Task
// ======================================================================
#ifndef CONFIG_TASKSELECTION_HPP
#define CONFIG_TASKSELECTION_HPP

#include <fprime-zephyr/Os/Task.hpp>

namespace Os {
namespace Selected {
using Task = Zephyr::Task::ZephyrTask;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_TASKSELECTION_HPP
