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

#ifndef UTILS_CAT_CAT_H_
#define UTILS_CAT_CAT_H_

#include <QStringList>

namespace apmw {
namespace utils {

class Cat {
 public:
  /**
   * The default constructor of the class.
   */
  explicit Cat() = default;

  /**
   * The default destructor of the class.
   */
  virtual ~Cat() = default;

  /**
   * Gets all lines from a file.
   *
   * @param path The path to the file.
   * @return All lines out of a file.
   */
  static QStringList CatFile(const QString& path);
};

}  // namespace utils
}  // namespace apmw

#endif  // UTILS_CAT_CAT_H_
