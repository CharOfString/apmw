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
# The main build file for APMW.

cmake_minimum_required(VERSION 4.4)
project(apmw)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

find_package(Qt6 COMPONENTS
  Core
  Gui
  Widgets
  REQUIRED)

include(cmake/handle_abseil.cmake)

add_executable(apmw
  src/main.cc
  src/main_window/main_window.cc
  src/main_window/main_window.h
  src/main_window/main_window.ui
  src/utils/cat/cat.cc
  src/utils/cat/cat.h
  src/backend/base_system_info/base_system_info.cc
  src/backend/base_system_info/base_system_info.h
  src/utils/enhanced_strings/enhanced_strings.cc
  src/utils/enhanced_strings/enhanced_strings.h
)

target_include_directories(apmw PRIVATE
  ./
)

target_link_libraries(apmw
  Qt::Core
  Qt::Gui
  Qt::Widgets
  absl::log
  absl::log_initialize
  absl::strings
)
