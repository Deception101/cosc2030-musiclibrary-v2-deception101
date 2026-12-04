#include <iostream>
#include "Artist.h"
#include "Song.h"
#include "MusicCollection.h"
#include "Playlist.h"
#include "StreamingService.h"

using namespace std;

int main()
{
    // Create an artist object
    Artist artist("Colby Acuff", "Country", "USA", 5);

    // Create a song object using the artist object
    Song song("If I Were the Devil", artist, "Western White Pines",
              220, "Country", 2022);

    // Display the song's information
    cout << "----- SONG -----" << endl;
    song.display();

    // Create a playlist object
    Playlist playlist("Country Favorites", 1);

    // Add the song to the Playlist
    playlist.addSong(song);

    // Display the Playlist
    cout << endl;
    cout << "----- PLAYLIST -----" << endl;
    playlist.display();

    // Create a StreamingService object
    StreamingService service("My Music Streaming", 1);

    // Add the song to the StreamingService
    service.addSong(song);

    // Display the StreamingService
    cout << endl;
    cout << "----- STREAMING SERVICE -----" << endl;
    service.display();

    // Demonstrate polymorphism using a base-class pointer
    MusicCollection* collection = &playlist;

    cout << endl;
    cout << "----- POLYMORPHISM -----" << endl;
    collection->display();

    // Demonstrate the friend function
    cout << endl;
    cout << "----- FRIEND FUNCTION -----" << endl;
    showCollectionInfo(playlist);

    // ---- NEW: demonstrate sorting (Week 13) ----
    // Build a playlist with the songs deliberately out of order
    Playlist sortDemo("Sorting Demo", 0);
    sortDemo.addSong(Song("Tennessee Whiskey", Artist("Chris Stapleton", "Country", "USA", 5),
                          "Traveller", 293, "Country", 2015));
    sortDemo.addSong(Song("Ring of Fire", Artist("Johnny Cash", "Country", "USA", 90),
                          "Ring of Fire: The Best of Johnny Cash", 158, "Country", 1963));
    sortDemo.addSong(song);
    sortDemo.addSong(Song("Jolene", Artist("Dolly Parton", "Country", "USA", 50),
                          "Jolene", 161, "Country", 1973));

    cout << endl;
    cout << "----- SORTING (INSERTION SORT BY TITLE) -----" << endl;
    cout << "Before sorting:" << endl;
    for (const Song& s : sortDemo.getSongs())
        cout << "  " << s.getTitle() << " - " << s.getArtist().getName() << endl;

    sortDemo.sortByTitle();

    cout << "After sorting:" << endl;
    for (const Song& s : sortDemo.getSongs())
        cout << "  " << s.getTitle() << " - " << s.getArtist().getName() << endl;

    return 0;
}