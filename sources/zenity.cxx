#include <iostream>
#include <cstdlib>
#include <string>
namespace zenity {

        std::string run(const std::string &cmd){
            FILE* pipe = popen(cmd.c_str(), "r");
            if (!pipe) return "";
            char buffer[256];
            std::string result;
            while (fgets(buffer, sizeof(buffer), pipe)) result += buffer;
            pclose(pipe);
            if (!result.empty() && result.back() == '\n') result.pop_back();
            return result;
        }

        std::string escape(const std::string &s){
            std::string out = "'";
            for (char c : s){
                if(c=='\'') out += "'\\''";
                else out += c;
            }
            out += "'";
            return out;
        }
    

    void info(std::string content,
              std::string title = "",
              std::string ok_label = "OK",
              std::string extra_button = "",
              int width = 0,
              int height = 0,
              int timeout = 0,
              bool no_wrap = false,
              bool ellipsize = false)
    {
        std::string cmd = "zenity --info --text=" + escape(content);
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(!ok_label.empty()) cmd += " --ok-label=" + escape(ok_label);
        if(!extra_button.empty()) cmd += " --extra-button=" + escape(extra_button);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        if(timeout>0) cmd += " --timeout=" + std::to_string(timeout);
        if(no_wrap) cmd += " --no-wrap";
        if(ellipsize) cmd += " --ellipsize";
        cmd += " 2>/dev/null";
        run(cmd);
    }

    void error(std::string content,
               std::string title = "",
               int width = 0,
               int height = 0)
    {
        std::string cmd = "zenity --error --text=" + escape(content);
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        cmd += " 2>/dev/null";
        run(cmd);
    }

    std::string entry(std::string prompt = "",
                      std::string title = "",
                      std::string text = "",
                      std::string ok_label = "OK",
                      std::string cancel_label = "Cancel",
                      int width = 0,
                      int height = 0)
    {
        std::string cmd = "zenity --entry";
        if(!prompt.empty()) cmd += " --text=" + escape(prompt);
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(!text.empty()) cmd += " --entry-text=" + escape(text);
        if(!ok_label.empty()) cmd += " --ok-label=" + escape(ok_label);
        if(!cancel_label.empty()) cmd += " --cancel-label=" + escape(cancel_label);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        cmd += " 2>/dev/null";
        return run(cmd);
    }

    std::string calendar(std::string title = "",
                         std::string day = "",
                         std::string month = "",
                         std::string year = "",
                         int width = 0,
                         int height = 0)
    {
        std::string cmd = "zenity --calendar";
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(!day.empty()) cmd += " --day=" + escape(day);
        if(!month.empty()) cmd += " --month=" + escape(month);
        if(!year.empty()) cmd += " --year=" + escape(year);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        cmd += " 2>/dev/null";
        return run(cmd);
    }

    std::string fileSelection(std::string title = "",
                               std::string filename = "",
                               bool multiple = false,
                               std::string separator = ":",
                               bool directory = false,
                               bool save = false,
                               bool confirm_overwrite = false,
                               int width = 0,
                               int height = 0,
                               int timeout = 0)
    {
        std::string cmd = "zenity --file-selection";
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(!filename.empty()) cmd += " --filename=" + escape(filename);
        if(multiple) cmd += " --multiple";
        if(!separator.empty()) cmd += " --separator=" + escape(separator);
        if(directory) cmd += " --directory";
        if(save) cmd += " --save";
        if(confirm_overwrite) cmd += " --confirm-overwrite";
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        if(timeout>0) cmd += " --timeout=" + std::to_string(timeout);
        cmd += " 2>/dev/null";
        return run(cmd);
    }

    std::string question(std::string text = "",
                         std::string title = "",
                         std::string ok_label = "Yes",
                         std::string cancel_label = "No",
                         int width = 0,
                         int height = 0)
    {
        std::string cmd = "zenity --question";
        if(!text.empty()) cmd += " --text=" + escape(text);
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(!ok_label.empty()) cmd += " --ok-label=" + escape(ok_label);
        if(!cancel_label.empty()) cmd += " --cancel-label=" + escape(cancel_label);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        cmd += " 2>/dev/null";
        run(cmd);
        return ""; 
    }

    std::string scale(std::string text = "",
                      std::string title = "",
                      int min = 0,
                      int max = 100,
                      int value = 50,
                      int width = 0,
                      int height = 0)
    {
        std::string cmd = "zenity --scale";
        if(!text.empty()) cmd += " --text=" + escape(text);
        if(!title.empty()) cmd += " --title=" + escape(title);
        cmd += " --min-value=" + std::to_string(min);
        cmd += " --max-value=" + std::to_string(max);
        cmd += " --value=" + std::to_string(value);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        cmd += " 2>/dev/null";
        return run(cmd);
    }

    std::string textInfo(std::string filename = "",
                          std::string title = "",
                          int width = 0,
                          int height = 0)
    {
        std::string cmd = "zenity --text-info";
        if(!filename.empty()) cmd += " --filename=" + escape(filename);
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        cmd += " 2>/dev/null";
        return run(cmd);
    }

    std::string notification(std::string text = "",
                             std::string window_icon = "")
    {
        std::string cmd = "zenity --notification";
        if(!text.empty()) cmd += " --text=" + escape(text);
        if(!window_icon.empty()) cmd += " --window-icon=" + escape(window_icon);
        cmd += " 2>/dev/null";
        return run(cmd);
    }

    std::string password(std::string prompt = "",
                         std::string title = "",
                         int width = 0,
                         int height = 0)
    {
        std::string cmd = "zenity --password";
        if(!prompt.empty()) cmd += " --text=" + escape(prompt);
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        cmd += " 2>/dev/null";
        return run(cmd);
    }

    std::string colorSelection(std::string title = "",
                                std::string color = "",
                                int width = 0,
                                int height = 0)
    {
        std::string cmd = "zenity --color-selection";
        if(!title.empty()) cmd += " --title=" + escape(title);
        if(!color.empty()) cmd += " --color=" + escape(color);
        if(width>0) cmd += " --width=" + std::to_string(width);
        if(height>0) cmd += " --height=" + std::to_string(height);
        cmd += " 2>/dev/null";
        return run(cmd);
    }

} // namespace zenitye