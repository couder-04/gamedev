#pragma once
#include<vector>
#include<string>
#include<SDL2/SDL.h>

struct Tile {
    int id =0;
    bool walkable =true;
};

class Map {
    public:
        Map(int width =0, int height =0, int tileSize =32);
        void resize(int width, int height);
        void setTile(int x, int y, int id, bool walkable =true);
        Tile getTile(int x, int y) const;
        int width() const {return w;}
        int height() const {return h;}
        int tileSizePx() const {return tileSize;}
        void loadHardCodedExample();
        bool loadFromJson(const std:: string &path);
        void render(SDL_Renderer * renderer , SDL_Texture * tileset, int camX, int camY ) const;
    
    private:
        int w,h;
        int tileSize;
        std::vector<Tile> grid;
        inline bool inside(int x, int y) const { return x >= 0 && y >= 0 && x < w && y < h; }
};

