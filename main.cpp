#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Song {
public:
    string name;
    Song(string n) : name(n) {}
};

class Album {
private:
    static Album* instance;
    vector<Song*> songs;
    Album() {}
public:
    static Album* getInstance(){
        if (!instance) instance = new Album();
        return instance;
    }
    void addSong(Song* s) { songs.push_back(s); }
    int getSongCount() const { return songs.size(); }

    void removeSong(string songName) {
        for(int i = 0; i < songs.size(); i++) {
            if(songs[i]->name == songName) {
                delete songs[i];     // Освободи
                songs[i] = nullptr;  // Или swap+pop
                return;
            }
        }
    }
    void printSongs() const {
        cout << "Album songs:" << endl;
        for(int i = 0; i < songs.size(); i++) {
            if(songs[i]) cout << " - " << songs[i]->name << endl;
        }
    }
};

Album* Album::instance = nullptr;

int main(int argc, char **argv) {
    Album* album = Album::getInstance();
    album->addSong(new Song("Song 1"));
    album->addSong(new Song("Song 2"));
    album->printSongs();  // Song 1, Song 2

    album->removeSong("Song 1");
    album->printSongs();  // Само Song 2

    return 0;
}
