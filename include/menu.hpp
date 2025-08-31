#ifndef __MENU_HPP__
#define __MENU_HPP__

#include "song.hpp"
#include "list.hpp"
#include <string>

class Menu{

    public:
    List <Song,50> songList;
    void showMenu();
    void addSong();
    void deleteSong();
    void deleteAllSongs();
    void showAllSongs();


};

#endif // __MENU_HPP__