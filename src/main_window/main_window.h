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

#ifndef MAIN_WINDOW_MAIN_WINDOW_H_
#define MAIN_WINDOW_MAIN_WINDOW_H_

#include <QMainWindow>

namespace apmw {
namespace frontend {

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}  // namespace Ui
QT_END_NAMESPACE

class MainWindow : public QMainWindow {
  Q_OBJECT
 public:
  /**
   * The main window of apmw.
   *
   * @param parent Parent window of this window, defaulting to @c nullptr.
   */
  explicit MainWindow(QWidget *parent = nullptr);

  /**
   * The destructor of apmw main window.
   */
  ~MainWindow() override;

 private:
  Ui::MainWindow* ui;
};

}  // namespace frontend
}  // namespace apmw

#endif  // MAIN_WINDOW_MAIN_WINDOW_H_
