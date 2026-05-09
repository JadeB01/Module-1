#include <iostream>
#include <vector>
#include <string>
#include <cstdlib> //Needed for system()

using namespace std;

// This class stores songs and controls playback

class MusicPLayer
{
private:
    //Vector stores multiple song file paths
    vector<string> songs;

public:

    //function to add a song to the playlist
    void AddSong(string songPath)
    {
        songs.push_back(songPath);
        cout << "Song added successfully!\n";
    }

    void ShowPlaylist()
    {
        if (songs.empty())
        {
            cout << "Playlist is empty.\n";
            return;
        }

        cout << "\n--- Playlist ---\n";

        // loop through all songs
        for (int i = 0; i < songs.size(); i++)
        {
            cout << i + 1 << ". " << songs[i] << endl;
        }
    }

    //Function to play a selected song
    void PlaySong(int index)
    {
        // Check if the song number is valid
        if (index <0 || index >= songs.size())
        {
            cout << "Invalid song number.\n";
            return;
        }

        cout << "Now playing: " << songs[index] << endl;

        //Windows command to open/play the file
        string command = " start \"\" \"" + songs[index] + "\"";

        system(command.c_str());
    }
};

int main()
{
    MusicPLayer player;

    int choice;

    do
    {
        //main menu
        cout << "\n==== MUSIC PLAYER ====\n";
        cout << "1. Add Song\n";
        cout << "2. Show Playlist\n";
        cout << "3. Play Song\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        //option 1: Addsong
        if (choice == 1)
        {
            cin.ignore();

            string path;

            cout << "enter full song path:\n";
            getline(cin, path);

            player.AddSong(path);
        }

        //option 2: Display playlist
        else if (choice == 2)
        {
            player.ShowPlaylist();
        }

        //option 3: Play song
        else if (choice == 3)
        {
            int songNumber;

            player.ShowPlaylist();

            cout << "Enter song number to play: ";
            cin >> songNumber;

            player.PlaySong(songNumber - 1);
        }

        // option 4: exit program
        else if (choice == 4)
        {
            cout << "Goodbye\n";
        }

        else
        {
            cout << "Invalid choice.\n";
        }

    } while (choice != 4);

    return 0;
    
}