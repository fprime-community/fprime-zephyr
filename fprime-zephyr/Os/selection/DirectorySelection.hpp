// ======================================================================
// \title fprime-zephyr/Os/selection/DirectorySelection.hpp
// \brief selects the Zephyr implementation of Os::Directory
// ======================================================================
#ifndef CONFIG_DIRECTORYSELECTION_HPP
#define CONFIG_DIRECTORYSELECTION_HPP

#include <fprime-zephyr/Os/Directory.hpp>

// The selection header reaches every user of the Os package, and with it the Zephyr headers. Zephyr defines EMPTY as
// a macro, which collides with F Prime enumerators (e.g. Os::QueueUserInterface::Status::EMPTY)
#ifdef EMPTY
#undef EMPTY
#endif

namespace Os {
namespace Selected {
using Directory = Zephyr::Directory::ZephyrDirectory;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_DIRECTORYSELECTION_HPP
