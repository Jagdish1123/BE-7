// SPDX-License-Identifier: MIT
pragma solidity ^0.8.26;

contract StudentData {

    struct Student {
        uint256 rollNo;
        string name;
        uint8 age;
    }

    Student[] public students;

    // Function to add a new student record
    function addStudent(uint256 _rollNo, string memory _name, uint8 _age) public {
        students.push(Student(_rollNo, _name, _age));
    }

    // Function to get total number of students
    function getStudentCount() public view returns (uint256) {
        return students.length;
    }

    // Function to get details of a particular student by index
    function getStudent(uint256 index) public view returns (uint256, string memory, uint8) {
        require(index < students.length, "Invalid student index");
        Student memory s = students[index];
        return (s.rollNo, s.name, s.age);
    }
}
