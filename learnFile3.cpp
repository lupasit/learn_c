#include <iostream>
#include <string>
#include <fstream>
// std::ifstream чтение из файла
// std::ofstream запись в файл
// std::fstream чтение и запись
// std::ios::in	    Чтение
// std::ios::out	Запись
// std::ios::app	Запись в конец файла
// std::ios::trunc	Очистка файла при открытии
// std::ios::binary	Бинарный режим
struct Student {
    std::string name;
    int age;
    double averageGrade;
};
Student FindBYname(std::fstream& file,std::string name) {
    file.clear();
    file.seekg(0, std::ios::beg);
    Student student;
    while (file >> student.name >> student.age >> student.averageGrade) {
        if (student.name == name) {
            return student;
        }
    }
    return {"none",0,0};
}
void printStudent(Student student) {
    std::cout << student.name << " " << student.age << " " <<student.averageGrade << std::endl;
}
int main() {
    std::fstream file("Student.txt",std::ios::out);
    if (!file.is_open()) {
        std::cout << "File open error!" << std::endl;
        return 1;
    }
    Student student;
    for (int i = 0; i < 1; i++) {
        std::cout << "Name" << std::endl;
        std::cin >> student.name;
        file << student.name << std::endl;
        std::cout << "Age" << std::endl;
        std::cin >> student.age;
        file << student.age << std::endl;
        std::cout << "Average Grade" << std::endl;
        std::cin >> student.averageGrade;
        file << student.averageGrade << std::endl;
    }
    file.close();
    file.open("Student.txt",std::ios::in);
    if (!file.is_open()) {
        std::cout << "File open error!" << std::endl;
        return 1;
    }
    while (file >> student.name
                >> student.age
                >> student.averageGrade) {
        if (student.averageGrade > 4.0) {
            std::cout << student.name << " "
              << student.age << " "
              << student.averageGrade << std::endl;
        }
    }
    printStudent(FindBYname(file,"Lexa"));
    // std::string line;
    // while (std::getline(file,line)) {
    //     std::cout << line << std::endl;
    // }
    file.close();

    return 0;


}