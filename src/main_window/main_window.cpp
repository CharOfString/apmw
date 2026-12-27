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
 * Main window of apmw. Please replace it w/ GXTK7 (Quick) later.
 */

#include <ui_main_window.h>

#include "src/main_window/main_window.h"

namespace apmw {
namespace frontend {

// The main window of apmw.
MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), ui(
    new Ui::MainWindow) {
  ui->setupUi(this);
}

// The destructor of apmw main window.
MainWindow::~MainWindow() {
  delete ui;
}

}  // namespace frontend
}  // namespace apmw
