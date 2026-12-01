// ======================================================================
// \title fprime-zephyr/Os/selection/ConsoleSelection.hpp
// \brief selects the Zephyr implementation of Os::Console
// ======================================================================
#ifndef CONFIG_CONSOLESELECTION_HPP
#define CONFIG_CONSOLESELECTION_HPP

#include <fprime-zephyr/Os/Console.hpp>

namespace Os {
namespace Selected {
using Console = Zephyr::Console::ZephyrConsole;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_CONSOLESELECTION_HPP
