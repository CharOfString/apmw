# Copyright (C) 2026 CharOfString <root@charofstring.cc>
#
# This program is free software: you can redistribute it and/or modify it under
# the terms of the GNU General Public License as published by the Free Software
# Foundation, either version 3 of the License, or (at your option) any later
# version.
#
# This program is distributed in the hope that it will be useful, but WITHOUT
# ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
# FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
# more details.
#
# You should have received a copy of the GNU General Public License along with
# this program. If not, see <https://www.gnu.org/licenses/>.
# -----------------------------------------------------------------------------
# Introduces Abseil to the CMake project.

# Temporary save the shared libs building options.
set(_build_shared_libs_opt ${BUILD_SHARED_LIBS})

# Temporary switch off building of shared libs to ensure that abseil is
# statically built and linked, which will be passed to AbseilHelpers.cmake,
# and this ensures that abseil is built as an .a instead of .so.
set(BUILD_SHARED_LIBS OFF)
add_subdirectory(${PROJECT_SOURCE_DIR}/lib/abseil-cpp EXCLUDE_FROM_ALL)

# Restore the shared libs building options.
set(BUILD_SHARED_LIBS ${_build_shared_libs_opt})
unset(_build_shared_libs_opt)
