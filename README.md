Smart File Management System

Overview

The Smart File Management System is a C++ application designed to automatically organize files in a directory based on their file types and extensions. The system scans a selected folder, identifies files according to their extensions, creates appropriate category folders if they do not already exist, and moves files into their corresponding locations.

This project helps users keep their directories clean, organized, and easy to navigate.


Features

- Automatically scans a selected directory.
- Detects file types using their extensions.
- Creates folders for different file categories.
- Moves files into their respective folders.
- Prevents unnecessary folder duplication.
- Uses the C++ Standard Filesystem Library for file operations.
- Handles invalid paths and missing directories gracefully.



File Categories Supported

Images

- ".jpg"
- ".jpeg"
- ".png"
- ".gif"
- ".bmp"
- ".webp"
- ".tiff"
- ".tif"
- ".svg"
- ".heic"
- ".raw"
- ".psd"
- ".ico"

Videos

- ".mp4"
- ".mkv"
- ".avi"
- ".mov"
- ".wmv"
- ".flv"
- ".webm"
- ".mpg"
- ".mpeg"
- ".3gp"
- ".ts"
- ".m4v"

Documents

- ".pdf"
- ".doc"
- ".docx"
- ".txt"
- ".rtf"
- ".odt"
- ".tex"
- ".wpd"
- ".xls"
- ".xlsx"
- ".csv"
- ".ods"
- ".ppt"
- ".pptx"
- ".odp"

Others

Files with unsupported or unknown extensions are placed in an Others folder.



Technologies Used

- C++
- C++17 Filesystem Library ("std::filesystem")
- Object-Oriented Programming Concepts



System Workflow

1. The user provides the path of the directory to organize.
2. The system verifies that the directory exists.
3. The program iterates through all files in the directory.
4. The file extension is extracted and analyzed.
5. A category folder is created if it does not already exist.
6. The file is moved to the appropriate folder.



Example

Before Organization

Downloads/
│
├── report.pdf
├── vacation.jpg
├── movie.mp4
├── presentation.pptx
└── notes.txt

After Organization

Downloads/
│
├── Documents/
│   ├── report.pdf
│   ├── presentation.pptx
│   └── notes.txt
│
├── Images/
│   └── vacation.jpg
│
└── Videos/
    └── movie.mp4



Challenges Encountered

Some system files such as "NTUSER.DAT" cannot be moved or renamed because they are protected and currently used by the operating system. These files are skipped by the application to avoid permission errors.



Future Improvements

- Graphical User Interface (GUI)
- Drag-and-drop folder selection
- Custom file categories
- Duplicate file detection
- File size analysis
- Automatic scheduled organization
- File search functionality



Author

Developed by Fredy Jasson as a C++ file organization and automation project.



License

This project is open-source and available for educational and personal use.






















