#include <memory>
#include <iostream>


struct Player;


struct Team {
    std::shared_ptr<Player> player;
    ~Team() {std::cout << "Team destroyed\n";}
};


struct Player{
    std::weak_ptr<Team> team;
    ~Player() {std::cout << "Player destroyed\n";}
};


int main(){
    auto t = std::make_shared<Team>();
    auto p = std::make_shared<Player>();
    t->player = p;
    p->team = t;
    std::cout << p.use_count() << std::endl;
    std::cout << t.use_count() << std::endl;
    std::cout << "end of main\n";
    if (auto team = p->team.lock()){
        std::cout << "team alive \n";
    } else {
        std::cout << "team expired\n";
    }
};