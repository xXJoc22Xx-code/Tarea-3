#ifndef __SONG_HPP__
#define __SONG_HPP__

#include <string>

struct songData{
    std::string title;
    std::string artist;
    std::string interpreter;
    int ranking;
    
};

class Song{

private:
    std::string title;
    std::string artist;
    std::string interpreter;
    int ranking;

public:

    Song();
    Song(const songData&);

    std::string getTitle() const;
    std::string getArtist() const;
    std::string getInterpreter() const;
    int getRanking() const;

    std::string toString() const; 

    void setTitle(const std::string&);
    void setArtist(const std::string&);
    void setInterpreter(const std::string&);
    void setRanking(const int&);

};


#endif // __SONG_HPP__