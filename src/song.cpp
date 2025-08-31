#include "song.hpp"
#include <string>
#include <iomanip>
#include <sstream>

using namespace std;

Song::Song(){
    title = "";
    artist = "";
    interpreter = "";
    ranking = 0;
}
Song::Song(const songData& data){
    title = data.title;
    artist = data.artist;
    interpreter = data.interpreter;
    ranking = data.ranking;
}

string Song::getTitle() const{
    return this->title;
}
string Song::getArtist() const{
    return this->artist;
}
string Song::getInterpreter() const{
    return this->interpreter;
}
int Song::getRanking() const{
    return this->ranking;
}

string Song::toString() const {
    stringstream ss;
    ss << "| " << left  << setw(25) << title
       << "| " << left  << setw(20) << artist
       << "| " << left  << setw(20) << interpreter
       << "| " << right << setw(7) << ranking
       << " |";
    return ss.str();
}

void Song::setTitle(const string& newTitle){
    this->title = newTitle;
}
void Song::setArtist(const string& newArtist){
    this->artist = newArtist;
}
void Song::setInterpreter(const string& newInterpreter){
    this->interpreter = newInterpreter;
}
void Song::setRanking(const int& newRanking){
    this->ranking = newRanking;
}
