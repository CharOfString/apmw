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
 * APM base system information getter.
 */

#ifndef BACKEND_BASE_SYSTEM_INFO_BASE_SYSTEM_INFO_H_
#define BACKEND_BASE_SYSTEM_INFO_BASE_SYSTEM_INFO_H_

#include <QString>

#include <absl/strings/string_view.h>

namespace apmw {
namespace backend {

constexpr std::string_view kApmOsReleasePath =
"/var/lib/apm/apm/files/ace-env/etc/os-release";

struct ApmBaseSystemInfo {
  QString pretty_name;
  QString name;
  QString version_id;
  QString version;
  QString version_codename;
  QString id;
  QString id_like;
  QString home_url;
  QString support_url;
  QString bug_report_url;
  QString privacy_policy_url;
  QString ubuntu_codename;  // For Ubuntu based AmberCE only.
  QString logo;
};

class BaseSystemInfo {
 public:
  /**
   * Do not allow callers to call the constructor.
   */
  BaseSystemInfo() = delete;

  /**
   * Do not allow callers to call the destructor.
   */
  ~BaseSystemInfo() = delete;

  /**
   * Gets the base system information for the container that APM runs in.
   * @return The base system information for the container that APM runs in.
   */
  static ApmBaseSystemInfo GetApmBaseSystemInfo();
};

}  // namespace backend
}  // namespace apmw

#endif  // BACKEND_BASE_SYSTEM_INFO_BASE_SYSTEM_INFO_H_
