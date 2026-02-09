#ifndef GAME_HPP
#define GAME_HPP

#include <string>
#include <iostream>
#include "Rooms.hpp"

using std::cout;
using std::string;

namespace Cortez {


	class Game { //game class to handle the entire game
		private:
			string Pname; //player name
			int turn = 0; //turn counter
			Room* currentRoom = nullptr; //current room of the player

		public:

			static void play();


	};

	void Game::play() { //main game loop
		cout << "The quick brown fox jumped over the lazy log\n";
	}
}

#endif