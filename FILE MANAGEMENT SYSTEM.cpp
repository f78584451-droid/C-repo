
#include<iostream>
#include<filesystem>
#include <windows.h>

	using namespace std;
	namespace fs=std::filesystem;

int main(){
	
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
	
	
	string path;
	cout << " ======== SMART FILE MANAGER ======="<<endl;

    cout << "Enter folder path: ";
    getline(cin, path);
    
    if (!fs::exists(path)){
    	cout <<"path does not exist"<<endl;
    	cout <<"Retry:";
    	getline(cin, path);
    	
	
	}else{
		cout <<"path exist"<<endl;
		
	}
	  cout << "\nFile extensions:\n\n";
	  
	  for (const auto&entry:fs::directory_iterator(path)){
	  	if(fs::is_regular_file(entry)){
	  	  string filename = entry.path().filename().string();
            string extension = entry.path().extension().string();
              string folderName;
            
              if (extension != "") {
                cout << filename << " → " << extension.substr(1) << endl;
            } else {
                cout << filename << " → No extension" << endl;
            }
              // Decide folder based on extension
            if (extension == ".jpg" || extension == ".png"  || extension == ".jpeg" || extension == ".gif" || extension == ".png") {
                folderName = "Images";
            }
            else if (extension == ".mp4" || extension == ".mkv" || extension == ".mpg" || extension == ".mpeg") {
                folderName = "Videos";
            }
            else if (extension == ".pdf" || extension == ".txt" || extension == ".doc" || extension == ".docx" || extension == ".xls" || extension == ".xlsx" || extension == ".pptx") {
                folderName = "Documents";
            }
            
             else if(extension == "mp3"  || extension == ".flac"  || extension == ".m4a") {
                folderName = "Audio";
            }
            
             else if(extension == ".cpp"  || extension == ".html"  || extension == ".css"  || extension == ".php"  || extension == ".java"  || extension == ".js") {
                folderName = "Programs";
            }
            else {
                folderName = "Others";
            }
            
            
            

            // Create folder path
            string newFolderPath = path + "\\" + folderName;

            // Create folder if it doesn't exist
            if (!fs::exists(newFolderPath)) {
                fs::create_directory(newFolderPath);
            }

            // Move file into that folder
            fs::rename(entry.path(), newFolderPath + "\\" + filename);

            cout << "Moved: " << filename << " → " << folderName << endl;
            
            } 
        }
        
       

          
             return 0;

        }
    
    
  