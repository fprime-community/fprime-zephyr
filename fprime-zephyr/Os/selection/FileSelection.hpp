// ======================================================================
// \title fprime-zephyr/Os/selection/FileSelection.hpp
// \brief selects the Zephyr implementation of Os::File
// ======================================================================
#ifndef CONFIG_FILESELECTION_HPP
#define CONFIG_FILESELECTION_HPP

#include <fprime-zephyr/Os/File.hpp>

namespace Os {
namespace Selected {
using File = Zephyr::File::ZephyrFile;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_FILESELECTION_HPP
