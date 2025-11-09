// SPDX-License-Identifier: MIT
pragma solidity ^0.8.26;

contract StudentData {

    // Structure
    struct Student {
        string name;
        uint256 rollno;
    }

    // Array
    Student[] public studentarr;

    // Add Student
    function addStudent(string memory name, uint256 rollno) public {
        for (uint i = 0; i < studentarr.length; i++) {
            if (studentarr[i].rollno == rollno) {
                revert("Student with this roll no already exists");
            }
        }
        studentarr.push(Student(name, rollno));
    }

    // Get total number of students
    function getStudentsLength() public view returns (uint) {
        return studentarr.length;
    }

    // Display all students
    function displayAllStudents() public view returns (Student[] memory) {
        return studentarr;
    }

    // Get a single student by index
    function getStudentByIndex(uint idx) public view returns (Student memory) {
        require(idx < studentarr.length, "index out of bound!");
        return studentarr[idx];
    }

    // Fallback function
    fallback() external payable { }

    // Receive function
    receive() external payable { }
}
