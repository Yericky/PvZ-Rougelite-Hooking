#pragma once

#include <vector>
#include "SexyTypes.h"

class ThymedEventInfo
{
public:
    int c;
    int e;
    int cb;
    int ae;
};

class SavedWorldMapEventData
{
public:
    short W;
    short E;
    int S;
    int C;
    int N;
    int G;
};

struct WorldEventCompletionData
{
    uint16_t i; // event id
};

struct WorldCompletionData
{
    uint8_t w; // world id
    std::vector<WorldEventCompletionData> e; // completed levels
    bool r; // ???
};

class DangerRoomInfo
{
public:
    SexyString wn;
    int cl;
    int hl;
    int pfco;
    int l;
    std::vector<int> sb;
    int ts;
    int pl;
    bool hr;
    bool hm;
};

class WorldSpecificKeys {
public:
    SexyString wn;
    int kc;
};

class PowerupRecord {
public:
    SexyString n;
    int i;
};

class TreasureYetiInfo {
public:
    SexyString wml;
    int lst;
    int nst;
};

class PlantBoostInfo
{
public:
    int p;
    int c;
    int a;
    std::vector<int> b;
    int t;
};

class GrowingPlantInfo
{
public:
    int p;
    long long t;
    int k;
    int s;
    int rt;
    int rq;
    int g;
};

class FullGrownPlantInfo {
public:
    int p;
    int c;
};

class DifficultyLevelInfo
{
public:
    std::vector<short> r;
    short s;
    short l;
};

class ArcadeLevelProgress
{
public:
    int i;
    int p;
    int s;
};

class ArcadePackProgress
{
public:
    int i;
    std::vector<ArcadeLevelProgress> lp;
};

class PowerUpProgress
{
public:
    int i;
    int p;
};

class PowerUpCollectionProgress
{
public:
    int i;
    std::vector<PowerUpProgress> up;
};

class QuestProfileInfo
{
public:
    int i;
    int s;
    int t;
};

class QuestLimitingGroupPickInfo
{
public:
    long long i;
    long long l;
};

class PlantLevelInfo
{
public:
    int p; // plant id (https://ernestoam.fandom.com/wiki/Plants_vs._Zombies_2_Internal_Names/Plants)
    int l; // level (0 = lvl1, 1 = lvl2, etc.)
    int x; // seed packet amnt
    int m; // mastery
};

class CalendarLoginInfo
{
    int c;
    int cml;
    int cll;
    SexyString lt;
};
