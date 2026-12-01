// ======================================================================
// \title fprime-zephyr/Os/selection/DirectorySelection.hpp
// \brief selects the Zephyr implementation of Os::Directory
// ======================================================================
#ifndef CONFIG_DIRECTORYSELECTION_HPP
#define CONFIG_DIRECTORYSELECTION_HPP

#include <fprime-zephyr/Os/Directory.hpp>

namespace Os {
namespace Selected {
using Directory = Zephyr::Directory::ZephyrDirectory;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_DIRECTORYSELECTION_HPP
