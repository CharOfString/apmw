/* Copyright (C) 2026 CharOfString <root@charofstring.cc>
 *
 * This program is free software: you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by the Free
 * Software Foundation, either version 3 of the License, or (at your option)
 * any later version.
 *
 * This program is distributed in the hope that it will be useful, but WITHOUT
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
 * FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
 * more details.
 *
 * You should have received a copy of the GNU General Public License along with
 * this program. If not, see <https://www.gnu.org/licenses/>.
 * ----------------------------------------------------------------------------
 * A simple util that returns all lines out of a file.
 */

#include <QFileInfo>
#include <QIODevice>
#include <QTextStream>

#include <absl/log/log.h>
#include <absl/strings/str_cat.h>

#include "src/utils/cat/cat.h"

namespace apmw {
namespace utils {

// Gets all lines from a file.
QStringList Cat::CatFile(const QString& path) {
  QStringList result_gen;
  if (path.isEmpty()) {
    LOG(ERROR) << "You have entered an empty path, so file opening failed.";
    return result_gen;
  }

  if (!QFileInfo::exists(path)) {
    LOG(ERROR) << absl::StrCat("Error opening file '", path.toStdString(),
                          "' due to the file you asked does not exists.");
    return result_gen;
  }

  QFile target_file(path);
  if (!target_file.open(QIODevice::ReadOnly | QIODevice::Text)) {
    LOG(ERROR) << absl::StrCat("Error opening file '", path.toStdString(),
                          "'. The backend returns that: ",
                          target_file.errorString().toStdString());
    return result_gen;
  }

  QTextStream target_stream(&target_file);
  QString cur_line;
  while (target_stream.readLineInto(&cur_line)) {
    result_gen.append(cur_line);
  }

  LOG(INFO) << absl::StrCat("Successfully read file '", path.toStdString(),
                       "'!");
  return result_gen;
}

}  // namespace utils
}  // namespace apmw
