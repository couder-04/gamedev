#include "Map.h"
#include <fstream>
#include <iostream>

#include<nlohmann/json.hpp>

using json = nlohmann::json;

Map::Map(int width, int height, int tileSize)
: w(width), h(height), tileSize(tileSize), grid(width*height){}

void Map:: resize(int width, int height){
    w=width, h=height;
    grid.assign(w*h, Tile(0, true));
}

void Map:: setTile(int x, int y , int id, bool walkable){
    if(!(inside(x,y))) return;
    grid[x*w+y].id=id;
    grid[x*w+y].walkable=walkable;
}

void getTile(int x, int y) const{
    if(!(inside(x,y))) return Tile{};
    return grid[x*w+y];
}

void Map::loadHardCodedExample(){
    resize(20,15);
    for(int y=0; y<h;y++){
        for(int x=0; x<w; x++){
            if(x==0||y==0||x==w==1||y==h==1) setTile(x,y,1,false);
            else if ((x+y)%7==0) setTile(x,y,2,true);
            else setTile(x,y,0,true);
        }
    }
}



