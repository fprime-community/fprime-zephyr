// ======================================================================
// \title fprime-zephyr/Os/selection/FileSelection.hpp
// \brief selects the Zephyr implementation of Os::File
// ======================================================================
#ifndef CONFIG_FILESELECTION_HPP
#define CONFIG_FILESELECTION_HPP

#include <fprime-zephyr/Os/File.hpp>

// The selection header reaches every user of the Os package, and with it the Zephyr headers. Zephyr defines EMPTY as
// a macro, which collides with F Prime enumerators (e.g. Os::QueueUserInterface::Status::EMPTY)
#ifdef EMPTY
#undef EMPTY
#endif

namespace Os {
namespace Selected {
using File = Zephyr::File::ZephyrFile;
}  // namespace Selected
}  // namespace Os

#endif  // CONFIG_FILESELECTION_HPP
