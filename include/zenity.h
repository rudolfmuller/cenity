#ifndef ZENITYE_H
#define ZENITYE_H

#include <string>

namespace zenity {

    void info(std::string content,
              std::string title = "",
              std::string ok_label = "OK",
              std::string extra_button = "",
              int width = 0,
              int height = 0,
              int timeout = 0,
              bool no_wrap = false,
              bool ellipsize = false);

    void error(std::string content,
               std::string title = "",
               int width = 0,
               int height = 0);

    std::string entry(std::string prompt = "",
                      std::string title = "",
                      std::string text = "",
                      std::string ok_label = "OK",
                      std::string cancel_label = "Cancel",
                      int width = 0,
                      int height = 0);

    std::string calendar(std::string title = "",
                         std::string day = "",
                         std::string month = "",
                         std::string year = "",
                         int width = 0,
                         int height = 0);

    std::string fileSelection(std::string title = "",
                              std::string filename = "",
                              bool multiple = false,
                              std::string separator = ":",
                              bool directory = false,
                              bool save = false,
                              bool confirm_overwrite = false,
                              int width = 0,
                              int height = 0,
                              int timeout = 0);

    std::string question(std::string text = "",
                         std::string title = "",
                         std::string ok_label = "Yes",
                         std::string cancel_label = "No",
                         int width = 0,
                         int height = 0);

    std::string scale(std::string text = "",
                      std::string title = "",
                      int min = 0,
                      int max = 100,
                      int value = 50,
                      int width = 0,
                      int height = 0);

    std::string textInfo(std::string filename = "",
                         std::string title = "",
                         int width = 0,
                         int height = 0);

    std::string notification(std::string text = "",
                             std::string window_icon = "");

    std::string password(std::string prompt = "",
                         std::string title = "",
                         int width = 0,
                         int height = 0);

    std::string colorSelection(std::string title = "",
                               std::string color = "",
                               int width = 0,
                               int height = 0);

} // namespace zenitye

#endif // ZENITYE_H
