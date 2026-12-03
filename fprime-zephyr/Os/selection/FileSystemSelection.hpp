// ======================================================================
// \title fprime-zephyr/Os/selection/FileSystemSelection.hpp
// \brief selects the Zephyr implementation of Os::FileSystem
// ======================================================================
#ifndef CONFIG_FILESYSTEMSELECTION_HPP
#define CONFIG_FILESYSTEMSELECTION_HPP

#include <fprime-zephyr/Os/FileSystem.hpp>

namespace Os {
namespace Selected {
using FileSystem = Zephyr::FileSystem::ZephyrFileSystem;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_FILESYSTEMSELECTION_HPP
