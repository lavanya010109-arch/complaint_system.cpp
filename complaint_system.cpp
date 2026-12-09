#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Complaint
{
public:
    int id;
    string name, issue, status;

    void registerComplaint()
    {
        cout << "Enter Complaint ID: ";
        cin >> id;

        cout << "Enter Your Name: ";
        cin >> name;

        cout << "Enter Complaint: ";
        cin >> issue;

        status = "Pending";

        cout << "Complaint Registered Successfully!\n";
    }

    void display()
    {
        cout << "\nComplaint ID: " << id;
        cout << "\nName: " << name;
        cout << "\nIssue: " << issue;
        cout << "\nStatus: " << status << endl;
    }
};

int main()
{
    vector<Complaint> c;
    Complaint temp;
    int choice, searchID;

    do
    {
        cout << "\n--- PUBLIC COMPLAINT SYSTEM ---";
        cout << "\n1. Register Complaint";
        cout << "\n2. View All Complaints";
        cout << "\n3. Track Complaint";
        cout << "\n4. Exit";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                temp.registerComplaint();
                c.push_back(temp);
                break;

            case 2:
                for(int i = 0; i < c.size(); i++)
                {
                    c[i].display();
                }
                break;

            case 3:
                cout << "Enter Complaint ID: ";
                cin >> searchID;

                for(int i = 0; i < c.size(); i++)
                {
                    if(c[i].id == searchID)
                    {
                        c[i].display();
                        break;
                    }
                }
                break;

            case 4:
                cout << "Thank You!";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 4);

    return 0;
}
