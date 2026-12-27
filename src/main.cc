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
 * The main entry for APMW.
 */

#include <QApplication>

#include <absl/log/initialize.h>

#include "src/main_window/main_window.h"

int main(int argc, char* argv[]) {
  absl::InitializeLog();

  QApplication a(argc, argv);

  auto* main_window = new apmw::frontend::MainWindow();
  main_window->show();

  return QApplication::exec();
}
