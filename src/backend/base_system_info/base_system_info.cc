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

#include <QSettings>
#include <QStringList>

#include <absl/log/log.h>
#include <absl/strings/str_cat.h>

#include "src/backend/base_system_info/base_system_info.h"
#include "src/utils/cat/cat.h"
#include "src/utils/enhanced_strings/enhanced_strings.h"

namespace apmw {
namespace backend {

// Gets the base system information for the container that APM runs in.
ApmBaseSystemInfo BaseSystemInfo::GetApmBaseSystemInfo() {
  ApmBaseSystemInfo result_gen;
  QStringList os_release_raw = utils::Cat::CatFile(QString::fromUtf8(
                                                   kApmOsReleasePath.data(),
                                                   kApmOsReleasePath.size()));
  if (os_release_raw.empty()) {
    LOG(ERROR) << "Failed to read /etc/os-release from the container, aborted.";
    return result_gen;
  }

  for (QString& cur : os_release_raw) {
    QStringList pair = cur.split('=');
    if (pair.size() < 2) {
      LOG(WARNING) << absl::StrCat("Cannot parse key '", cur.toStdString(),
                                   "'. This key will be OMITTED.");
      continue;
    }

    QString key = pair[0].trimmed();
    QString value;
    for (int i = 1; i < pair.size(); ++i) {
      value += pair[i].trimmed();
    }

    if (key == "PRETTY_NAME") {
      LOG(INFO) << absl::StrCat("Get system pretty name: ", value.toStdString(),
                                ".");
      result_gen.pretty_name =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "NAME") {
      LOG(INFO) << absl::StrCat("Get system name: ", value.toStdString(), ".");
      result_gen.name =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "VERSION_ID") {
      LOG(INFO) << absl::StrCat("Get system version ID: ", value.toStdString(),
                           ".");
      result_gen.version_id =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "VERSION") {
      LOG(INFO) << absl::StrCat("Get system version: ", value.toStdString(),
                           ".");
      result_gen.version =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "VERSION_CODENAME") {
      LOG(INFO) << absl::StrCat("Get system code name: ", value.toStdString(),
                           ".");
      result_gen.version_codename =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "ID") {
      LOG(INFO) << absl::StrCat("Get system ID: ", value.toStdString(),
                           ".");
      result_gen.id =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "ID_LIKE") {
      LOG(INFO) << absl::StrCat("Get system ID like: ", value.toStdString(),
                           ".");
      result_gen.id_like =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "HOME_URL") {
      LOG(INFO) << absl::StrCat("Get system home URL: ", value.toStdString(),
                           ".");
      result_gen.home_url =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "SUPPORT_URL") {
      LOG(INFO) << absl::StrCat("Get system support URL: ", value.toStdString(),
                           ".");
      result_gen.support_url =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "BUG_REPORT_URL") {
      LOG(INFO) << absl::StrCat("Get system bug report URL: ",
                                value.toStdString(), ".");
      result_gen.bug_report_url =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "PRIVACY_POLICY_URL") {
      LOG(INFO) << absl::StrCat("Get system privacy policy URL: ",
                                value.toStdString(), ".");
      result_gen.privacy_policy_url =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "UBUNTU_CODENAME") {
      LOG(INFO) << absl::StrCat("Get Ubuntu code name: ", value.toStdString(),
                           ".");
      result_gen.ubuntu_codename =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else if (key == "LOGO") {
      LOG(INFO) << absl::StrCat("Get system logo: ", value.toStdString(),
                           ".");
      result_gen.logo =
          utils::EnhancedStrings::StripQStringWhitespaceAndQuotes(value);
    } else {
      LOG(WARNING) << absl::StrCat("Unknown key '", key.toStdString(),
                                          "'. The above key will be omitted.");
    }
  }

  return result_gen;
}

}  // namespace backend
}  // namespace apmw
