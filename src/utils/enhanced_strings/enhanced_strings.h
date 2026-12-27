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
 * Common string utilities.
 */

#ifndef UTILS_ENHANCED_STRINGS_ENHANCED_STRINGS_H_
#define UTILS_ENHANCED_STRINGS_ENHANCED_STRINGS_H_

#include <QString>

namespace apmw {
namespace utils {

class EnhancedStrings {
 public:
  /**
   * Prohibit the caller to call the default constructor.
   */
  explicit EnhancedStrings() = delete;

  /**
   * Prohibit the caller to call the default destructor.
   */
  virtual ~EnhancedStrings() = delete;

  /**
   * Strips the whitespaces and quotation marks on the start and ending of a
   * QString.
   *
   * @param str The target QString.
   * @return A sanitized QString.
   */
  static QString StripQStringWhitespaceAndQuotes(QString str);
};

}  // namespace utils
}  // namespace apmw

#endif  // UTILS_ENHANCED_STRINGS_ENHANCED_STRINGS_H_
