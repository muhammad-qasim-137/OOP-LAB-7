#include <iostream>
using namespace std;

class Media
{
protected:
    string title;
    int publicationDate;
    int uniqueID;
    string publisher;

public:
    Media(string t, int d, int id, string p)
    {
        title = t;
        publicationDate = d;
        uniqueID = id;
        publisher = p;
    }

    virtual void displayInfo()
    {
        cout << "Title: " << title << endl;
        cout << "Publication Year: " << publicationDate << endl;
        cout << "ID: " << uniqueID << endl;
        cout << "Publisher: " << publisher << endl;
    }

    void checkOut()
    {
        cout << title << " has been checked out." << endl;
    }

    void returnItem()
    {
        cout << title << " has been returned." << endl;
    }
};

class Book : public Media
{
    string author;
    string ISBN;
    int numberOfPages;

public:
    Book(string t, int d, int id, string p,
         string a, string isbn, int pages)
        : Media(t, d, id, p)
    {
        author = a;
        ISBN = isbn;
        numberOfPages = pages;
    }

    void displayInfo()
    {
        Media::displayInfo();
        cout << "Author: " << author << endl;
        cout << "ISBN: " << ISBN << endl;
        cout << "Pages: " << numberOfPages << endl;
    }
};

class DVD : public Media
{
    string director;
    int duration;
    string rating;

public:
    DVD(string t, int d, int id, string p,
        string dir, int dur, string r)
        : Media(t, d, id, p)
    {
        director = dir;
        duration = dur;
        rating = r;
    }

    void displayInfo()
    {
        Media::displayInfo();
        cout << "Director: " << director << endl;
        cout << "Duration: " << duration << " minutes" << endl;
        cout << "Rating: " << rating << endl;
    }
};

class CD : public Media
{
    string artist;
    int numberOfTracks;
    string genre;

public:
    CD(string t, int d, int id, string p,
       string ar, int tracks, string g)
        : Media(t, d, id, p)
    {
        artist = ar;
        numberOfTracks = tracks;
        genre = g;
    }

    void displayInfo()
    {
        Media::displayInfo();
        cout << "Artist: " << artist << endl;
        cout << "Tracks: " << numberOfTracks << endl;
        cout << "Genre: " << genre << endl;
    }
};

class Magazine : public Media
{
    int issueNumber;

public:
    Magazine(string t, int d, int id, string p, int issue)
        : Media(t, d, id, p)
    {
        issueNumber = issue;
    }

    void displayInfo()
    {
        Media::displayInfo();
        cout << "Issue Number: " << issueNumber << endl;
    }
};

class Library
{
public:
    // Function Overloading
    void search(string title)
    {
        cout << "Searching media by title: " << title << endl;
    }

    void search(string title, string author)
    {
        cout << "Searching media by title and author: "
             << title << ", " << author << endl;
    }

    void search(int year)
    {
        cout << "Searching media by publication year: "
             << year << endl;
    }
};

int main()
{
    Book b("C++ Programming", 2020, 1, "TechPress",
           "Bjarne Stroustrup", "12345", 500);

    DVD d("Inception", 2010, 2, "Warner Bros",
          "Christopher Nolan", 148, "PG-13");

    CD c("Thriller", 1982, 3, "Epic Records",
         "Michael Jackson", 9, "Pop");

    Magazine m("National Geographic", 2023, 4, "NatGeo", 45);

    Library lib;

    cout << "Book Info:\n";
    b.displayInfo();

    cout << "\nDVD Info:\n";
    d.displayInfo();

    cout << "\nCD Info:\n";
    c.displayInfo();

    cout << "\nMagazine Info:\n";
    m.displayInfo();

    cout << "\nSearch Examples:\n";
    lib.search("C++ Programming");
    lib.search("C++ Programming", "Bjarne Stroustrup");
    lib.search(2023);

    return 0;
}