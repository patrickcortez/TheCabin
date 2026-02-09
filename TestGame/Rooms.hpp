#ifndef ROOMS_HPP
#define ROOMS_HPP

#include <string>
#include <vector>

using std::string;	
using std::vector;	

namespace Cortez {

	struct Room {
		string name, desc; //name and description of a room

		Room* North = nullptr,*South =nullptr,*East =nullptr,*West =nullptr; //define sides of a room
	};

	class Rooms {
	private:
		vector<Room> rooms; //initialize house for the game

	};
}


#endif // !ROOMS_HPP
