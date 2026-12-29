/**
 * Definition for a student.
 * struct Student {
 *     std::string name;
 *     double marks;
 * };
 */
class Solution {
public:
    Student findTopStudent(const std::vector<Student>& students) {
        // Write your code here
        int top_index = 0;

        for (int i = 1; i < students.size(); i++) {
            if (students[i].marks > students[top_index].marks) {
                top_index = i;
            }
        }

        return students[top_index];
    }
};
