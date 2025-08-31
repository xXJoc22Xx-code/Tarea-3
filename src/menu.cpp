#include "menu.hpp"
#include "list.hpp"
#include "song.hpp"

#include <exception>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

using namespace std;

void Menu::showMenu() {
  int op;

  do {
    showAllSongs();
    cout << "\n\n==========Menu==========\n" << endl;
    cout << "1. Agregar cancion" << endl;
    cout << "2. Eliminar cancion" << endl;
    cout << "3. Eliminar todas las canciones" << endl;
    cout << "4. Salir" << endl;
    cin >> op;
    cin.ignore();

    switch (op) {
      case 1:
        showAllSongs();
        cout << "==========Agregar cancion==========\n" << endl;
        addSong();
        break;
      case 2:
        showAllSongs();
        cout << "==========Eliminar cancion==========\n" << endl;
        deleteSong();
        break;
      case 3:
        showAllSongs();
        cout << "==========Eliminar todas las canciones==========\n" << endl;
        deleteAllSongs();
        break;
      case 4:
        cout << "Saliendo del programa...\n" << endl;
        cin.get();
        break;

      default:
        cout << "==========Opcion no valida==========\n" << endl;
    }
  } while (op != 4);
};

void Menu::addSong() {
  char op = 's';
  string t, a, i;
  int p, r;
  songData newSong;

  while (op == 's' || op == 'S') {
    bool succes = true;
    cout << "Ingrese la posicion donde se insertara la cancion:\n";
    cout << "posiciones validas: 1 - " << songList.getLastPos() + 2 << endl;
    cin >> p;
    cin.ignore();
    p = p - 1;
    cout << "posicion ingresada: " << p << endl;
    cout << "Last pos:" << songList.getLastPos() << endl;
    if (songList.isEmpty()) {
      if (p != 0) {
        cout << "Posicion invalida!\n";
        return;
      }
    } else if (p < 0 || p >= songList.getLastPos() + 2) {
      cout << "Posicion invalida! \n";
      return;
    }

    cout << "Ingrese el nombre de la cancion:";
    getline(cin, t);
    cout << "Ingrese el nombre del artista:";
    getline(cin, a);
    cout << "Ingrese el nombre del interprete:";
    getline(cin, i);
    cout << "Ingrese el ranking:";
    cin >> r;
    cin.ignore();

    newSong.title = t;
    newSong.artist = a;
    newSong.interpreter = i;
    newSong.ranking = r;
    Song s(newSong);

    try {
      songList.insertData(p, s);
    } catch (const exception& e) {
      cout << e.what();
      succes = false;
    }
    if (succes) {
      cout << "Cancion insertada con exito\n";
    }
    cout << "Desea agregar otra cancion? (s/n):";
    cin >> op;
    cin.ignore();
  }
}

void Menu::deleteSong() {
  char r = 's';
  int p;
 
  if (songList.isEmpty()) {
    cout << "No hay canciones para eliminar\n";
    return;
  }

  while (r == 's' || r == 'S') {
    bool succes = true;
    cout << "Ingrese la posicion de la cancion que se desea eliminar:";
    cout << "posiciones validas: 1 - " << songList.getLastPos() + 1 << endl;
    cin >> p;
    cin.ignore();
    p = p - 1;
    try {
      songList.deleteData(p);
    } catch (const exception& e) {
      cout << e.what();
      succes = false;
    }
    if (succes) {
      cout << "Cancion eliminada con exito\n";
    }
    cout << "Desea eliminar otra cancion? (s/n):";
    cin >> r;
    cin.ignore();
  }
}

void Menu::deleteAllSongs() {
  char op;
  if (songList.isEmpty()) {
    cout << "No hay canciones para eliminar\n";
    return;
  }
  cout << "Seguro que desea eliminar todas las canciones? (s/n):";
  cin >> op;
  cin.ignore();
  if (op == 's' || op == 'S') {
    songList.deleteAll();
    cout << "Todas las canciones han sido eliminadas con exito\n";
  }
}

void Menu::showAllSongs() {
  cout << "===================================================================="
          "====================\n";
  cout << "| " << left << setw(4) << "#"  // Columna índice
       << "| " << left << setw(25) << "Cancion"
       << "| " << left << setw(20) << "Artista"
       << "| " << left << setw(20) << "Interprete"
       << "| " << right << setw(7) << "Ranking" << " |\n";
  cout << "===================================================================="
          "====================\n";

  if (songList.isEmpty()) {
    cout << "No hay canciones para mostrar\n";
    cout << "=================================================================="
            "======================\n";
    return;
  }

  for (int i = 0; i <= songList.getLastPos(); i++) {
    Song s = songList.retrieve(i);
    cout << "| " << left << setw(4) << i + 1  // índice fijo a 4 espacios
         << s.toString() << endl;
  }

  cout << "===================================================================="
          "====================\n";
}
