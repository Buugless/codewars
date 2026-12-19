https://www.codewars.com/kata/56ed20a2c4e5d69155000301/train/cpp

#include <string>
#include <sstream>
#include <vector>

class ScalingSqStrings
{
public:
    static std::string scale(const std::string &strng, int k, int n) {
        if (strng.empty()) {
            return "";
        }

        std::istringstream iss(strng);
        std::string line;
        std::vector<std::string> result_lines;

        while (std::getline(iss, line)) {
            // Perform k-horizontal scaling
            std::string h_scaled;
            for (char c : line) {
                h_scaled.append(k, c);
            }
            
            // Perform n-vertical scaling by repeating the line n times
            for (int i = 0; i < n; ++i) {
                result_lines.push_back(h_scaled);
            }
        }

        // Combine all scaled lines back into a single string with '\n'
        std::string output;
        for (size_t i = 0; i < result_lines.size(); ++i) {
            output += result_lines[i];
            if (i + 1 < result_lines.size()) {
                output += "\n";
            }
        }

        return output;
    }
};
