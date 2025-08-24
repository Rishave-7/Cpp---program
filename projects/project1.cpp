#include <iostream>
#include <string>
using namespace std;

class Node {
public:
    string song;
    Node* next;
    Node* prev;
    Node(string s) : song(s), next(NULL), prev(NULL) {}
};

class Playlist {
    Node* head;
    Node* current;

public:
    Playlist() : head(NULL), current(NULL) {}

    void addSong(const string &song) {
        Node* newNode = new Node(song);
        if (!head) {
            head = newNode;
            current = newNode;
        } else {
            Node* temp = head;
            while (temp->next) temp = temp->next;
            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    void nextSong() {
        if (current && current->next) {
            current = current->next;
            cout << "Playing: " << current->song << endl;
        } else {
            cout << "End of playlist!" << endl;
        }
    }

    void prevSong() {
        if (current && current->prev) {
            current = current->prev;
            cout << "Playing: " << current->song << endl;
        } else {
            cout << "Start of playlist!" << endl;
        }
    }

    void showCurrent() {
        if (current) {
            cout << "Current Song: " << current->song << endl;
        }
    }
};

int main() {
    Playlist playlist;
    playlist.addSong("Song 1");
    playlist.addSong("Song 2");
    playlist.addSong("Song 3");

    playlist.showCurrent();
    playlist.nextSong();
    playlist.nextSong();
    playlist.prevSong();

    return 0;
}
