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

#include <QTableWidgetItem>

#include <utility>

#include <ui_main_window.h>

#include "src/main_window/main_window.h"

namespace apmw {
namespace frontend {

// The main window of apmw.
MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent), ui(
    new Ui::MainWindow) {
  ui->setupUi(this);
  this->setMinimumSize(QSize(800, 600));
  this->setWindowTitle("APM GUI");

  // Get APM base system info
  base_system_info_ = backend::BaseSystemInfo::GetApmBaseSystemInfo();
  ui->apm_system_info_table->setRowCount(6);
  ui->apm_system_info_table->setColumnCount(2);
  auto pretty_name_row_gen = Create2ColRow(QString("Pretty Name"),
      base_system_info_.pretty_name.isEmpty()
    ? "Unknown" : base_system_info_.pretty_name);
  ui->apm_system_info_table->setItem(0, 0, pretty_name_row_gen.first);
  ui->apm_system_info_table->setItem(0, 1, pretty_name_row_gen.second);

  auto name_row_gen = Create2ColRow(QString("Name"),
      base_system_info_.name.isEmpty()
    ? "Unknown" : base_system_info_.name);
  ui->apm_system_info_table->setItem(1, 0, name_row_gen.first);
  ui->apm_system_info_table->setItem(1, 1, name_row_gen.second);

  auto version_row_gen = Create2ColRow(QString("Version"),
      base_system_info_.version.isEmpty()
    ? "Unknown" : base_system_info_.version);
  ui->apm_system_info_table->setItem(2, 0, version_row_gen.first);
  ui->apm_system_info_table->setItem(2, 1, version_row_gen.second);

  auto code_name_row_gen = Create2ColRow(QString("Code Name"),
      base_system_info_.version_codename.isEmpty()
    ? "Unknown" : base_system_info_.version_codename);
  ui->apm_system_info_table->setItem(3, 0, code_name_row_gen.first);
  ui->apm_system_info_table->setItem(3, 1, code_name_row_gen.second);

  auto id_row_gen = Create2ColRow(QString("ID"),
      base_system_info_.id.isEmpty()
    ? "Unknown" : base_system_info_.id);
  ui->apm_system_info_table->setItem(4, 0, id_row_gen.first);
  ui->apm_system_info_table->setItem(4, 1, id_row_gen.second);

  auto id_like_row_gen = Create2ColRow(QString("ID Like"),
      base_system_info_.id_like.isEmpty()
    ? "Unknown" : base_system_info_.id_like);
  ui->apm_system_info_table->setItem(5, 0, id_like_row_gen.first);
  ui->apm_system_info_table->setItem(5, 1, id_like_row_gen.second);
}

// The destructor of apmw main window.
MainWindow::~MainWindow() {
  delete ui;
}

// Creates a 2 column table row with a key and its value.
std::pair<QTableWidgetItem*, QTableWidgetItem*> MainWindow::Create2ColRow(
    QString key, QString value) {
  constexpr Qt::ItemFlags kNoEditingFlag = Qt::ItemIsSelectable |
      Qt::ItemIsEnabled;
  auto* key_item = new QTableWidgetItem(key);
  auto* value_item = new QTableWidgetItem(value);

  key_item->setFlags(kNoEditingFlag);
  value_item->setFlags(kNoEditingFlag);
  return { key_item, value_item };
}

}  // namespace frontend
}  // namespace apmw
