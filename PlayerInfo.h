#pragma once

#include <set>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
#include "memUtils.h"
#include "SexyTypes.h"
#include "PvZ2/Board.h"
#include "Logging.h"
#include "CRefManualSymbolBuilder.h"
#include "RtClass.h"
#include "PlayerInfoSubclasses.h"
#include "ReflectionBuilder.h"

//typedef void* (*ParameterlessConstructorFunc)();

class PlayerInfo : public Sexy::RtObject
{
public:
    /*  Original Properties  */
    char pad_0000[102];
    int v; // version (8 = remove all gems, 9 = default), 0x6C (jump)
    SexyString n; // name of user, 0x70
    int rs; // 0x7C
    int i; // 0x80
    SexyString l; // likely name of last played level, 0x84
    bool mfd; // 0x90
    int lsc; // 0x94
    char pad_0098[8];
    unsigned long long ltfet; // tf is this?, 0xA0 (jump)
    int tc; // 0xA8
    int c; // coins, 0xAC
    int s; // 0xB0
    int g; // gems, 0xB4
    int t; // gauntlets, 0xB8
    int m; // mints, 0xBC
    int pf; // penny fuel, 0xC0
    int zs; // 0xC4
    int pt; // 0xC8
    int rzw; // 0xCC
    int rza; // 0xD0
    int rzc; // 0xD4
    std::vector<int> rzd; // 0xD8
    std::vector<ThymedEventInfo> tei; // stores events, 0xE4 (jump)
    char pad_00F0[4];
    std::vector<int> p; // unlocked plants vector, 0xF4
    std::vector<int> kz; // unlocked zombie almanacs, 0x100
    std::vector<SavedWorldMapEventData> wm; // 0x10C
    std::vector<WorldCompletionData> wmed; // stores unlocked worlds and levels, 0x118
    std::vector<int> gf; // stores upgrades and world trophies, 0x124
    int tp; // 0x130
    std::vector<int> ne; // stores seen narration, 0x134
    std::vector<int> ct; // travel log dialogue?, 0x140
    std::vector<DangerRoomInfo> dri; // stores endless zone info, 0x14C
    int hter; // 0x158
    std::vector<int> fnet; // 0x15C
    std::vector<int> cos; // costumes, 0x168
    std::vector<WorldSpecificKeys> wsk; // 0x174
    std::vector<PowerupRecord> pr; // powerups count, 0x180
    char pad_018C[4];
    TreasureYetiInfo tyi; // which level treasure yeti is in, 0x190 (jump?)
    char pad_01A4[12];
    bool um; // 0x1B0
    float lmz; // 0x1B4
    bool izg; // start from zen garden true/false, 0x1B8
    SexyString lizg; // 0x1BC
    int hclod; // 0x1C8
    int hal; // 0x1CC
    int nrfhalod; // 0x1D0
    int alod; // 0x1D4
    int cclod; // 0x1D8
    int spi; // 0x1DC
    int alodet; // 0x1E0
    char pad_01E4[4];
    bool rplod; // 0x1E8 (jump)
    int alodar; // 0x1EC
    DifficultyLevelInfo dli; // 0x1F0
    char pad_0200[4];
    int mcs; // 0x204
    std::vector<PlantBoostInfo> pbi; // stores boosted plants, 0x208
    /* std::vector<PlantBoostInfo> pli; // boosted plants, backed up in pbi too, 0x208 */
    std::vector<GrowingPlantInfo> gpi; // zen garden, 0x214
    std::vector<FullGrownPlantInfo> fpi; // 0x220
    std::vector<int> upsi; // zen garden plots, 0x22C
    int zgb; // 0x238
    char pad_023C[4];
    int spr; // sprout count, 0x240
    int cntpg; // 0x244
    int sid; // 0x248
    char pad_024C[4];
    int sc; // 0x250
    bool suasgp; // 0x254
    int rid; // 0x258
    char pad_025C[4];
    int risd; // 0x260
    char pad_0264[4];
    int rpd0; // 0x268
    char pad_026C[4];
    int rpd1; // 0x270
    char pad_0274[4];
    int rpd2; // 0x278
    char pad_027C[4];
    int rznt; // 0x280
    char pad_0284[4];
    int rzfc; // 0x288
    char pad_028C[12];
    std::vector<ArcadePackProgress> ap; // played minigames, 0x298 (jump)
    std::vector<PowerUpCollectionProgress> puc; // 0x2A4
    std::vector<QuestProfileInfo> cqi; // 0x2B0
    std::vector<QuestLimitingGroupPickInfo> qlgi; // 0x2BC
    std::vector<PlantLevelInfo> plis; // stores plant leveling, 0x2C8
    std::set<std::string> apcpids; // 0x2D4
    std::vector<CalendarLoginInfo> cli; // list of the rewards of the 3 calendar tabs, 0x2E0
    unsigned long long ldco; // 0x2F0
    unsigned long long cllt; // Unix Timestamp of when the calendar was last opened, 0x2F8
    unsigned long long cllst; // Unix Timestamp of when the calendar was last opened, 0x300

    /*  Added properties  */
    int livesLeft; // lives left for the player in a run
    int startingLives; // bought starting lives for a player to set livesLeft to at the start of a run
    int startingMints; // bought starting mints to unlock starting plants to set m to at the start of a run

    DECLARE_STATIC_RT_CLASS_MEMBERS(PlayerInfo);

    static void buildSymbols(Reflection::CRefManualSymbolBuilder* builder, Reflection::RClass* rclass) {
		RtClass* rtClass = GetRTClass();
		rtClass->SetRClass(rclass);
		rclass->m_rtclass = rtClass;

		Reflection::RClassRef* parentRef = builder->GetClassRef("Sexy::RtObject");
		Reflection::RClass* parent = parentRef->GetRClass();
		
		REGISTER_STANDARD_PROPERTY(builder, rclass, PlayerInfo, livesLeft);
        REGISTER_STANDARD_PROPERTY(builder, rclass, PlayerInfo, startingLives);
        REGISTER_STANDARD_PROPERTY(builder, rclass, PlayerInfo, startingMints);

		builder->SetRClassWithParent(rclass, parent, 0);
	}

    DEFINE_RT_CLASS_CONSTRUCT_FUNCTION(PlayerInfo, 0xE61C90);

	DEFINE_RT_CLASS_GET_CLASS_FUNCTION(PlayerInfo, 0xE5B520);

	DEFINE_RT_CLASS_REGISTER_CLASS_FUNCTION(PlayerInfo);

    static void buildEventCallbacks(Reflection::CRefManualSymbolBuilder* builder, void* rtClass);
};

#include "PlayerInfo.inl"

//static_assert(sizeof(PlayerInfo) == 0x308);
static_assert(offsetof(PlayerInfo, v) == 0x6C);
static_assert(offsetof(PlayerInfo, n) == 0x70);
static_assert(offsetof(PlayerInfo, rs) == 0x7C);
static_assert(offsetof(PlayerInfo, i) == 0x80);
static_assert(offsetof(PlayerInfo, l) == 0x84);
static_assert(offsetof(PlayerInfo, mfd) == 0x90);
static_assert(offsetof(PlayerInfo, lsc) == 0x94);
static_assert(offsetof(PlayerInfo, ltfet) == 0xA0);
static_assert(offsetof(PlayerInfo, tc) == 0xA8);
static_assert(offsetof(PlayerInfo, c) == 0xAC);
static_assert(offsetof(PlayerInfo, s) == 0xB0);
static_assert(offsetof(PlayerInfo, g) == 0xB4);
static_assert(offsetof(PlayerInfo, t) == 0xB8);
static_assert(offsetof(PlayerInfo, m) == 0xBC);
static_assert(offsetof(PlayerInfo, pf) == 0xC0);
static_assert(offsetof(PlayerInfo, zs) == 0xC4);
static_assert(offsetof(PlayerInfo, pt) == 0xC8);
static_assert(offsetof(PlayerInfo, tei) == 0xE4);
static_assert(offsetof(PlayerInfo, p) == 0xF4);
static_assert(offsetof(PlayerInfo, kz) == 0x100);
static_assert(offsetof(PlayerInfo, wm) == 0x10C);
static_assert(offsetof(PlayerInfo, wmed) == 0x118);
static_assert(offsetof(PlayerInfo, gf) == 0x124);
static_assert(offsetof(PlayerInfo, tp) == 0x130);
static_assert(offsetof(PlayerInfo, ne) == 0x134);
static_assert(offsetof(PlayerInfo, ct) == 0x140);
static_assert(offsetof(PlayerInfo, dri) == 0x14C);
static_assert(offsetof(PlayerInfo, hter) == 0x158);
static_assert(offsetof(PlayerInfo, fnet) == 0x15C);
static_assert(offsetof(PlayerInfo, cos) == 0x168);
static_assert(offsetof(PlayerInfo, wsk) == 0x174);
static_assert(offsetof(PlayerInfo, pr) == 0x180);
static_assert(offsetof(PlayerInfo, tyi) == 0x190);
static_assert(offsetof(PlayerInfo, pbi) == 0x208);
static_assert(offsetof(PlayerInfo, gpi) == 0x214);
static_assert(offsetof(PlayerInfo, fpi) == 0x220);
static_assert(offsetof(PlayerInfo, upsi) == 0x22C);
static_assert(offsetof(PlayerInfo, zgb) == 0x238);
static_assert(offsetof(PlayerInfo, spr) == 0x240);
static_assert(offsetof(PlayerInfo, cntpg) == 0x244);
// static_assert(offsetof(PlayerInfo, pli) == 0x208);
static_assert(offsetof(PlayerInfo, um) == 0x1B0);
static_assert(offsetof(PlayerInfo, lmz) == 0x1B4);
static_assert(offsetof(PlayerInfo, izg) == 0x1B8);
static_assert(offsetof(PlayerInfo, lizg) == 0x1BC);
static_assert(offsetof(PlayerInfo, hclod) == 0x1C8);
static_assert(offsetof(PlayerInfo, hal) == 0x1CC);
static_assert(offsetof(PlayerInfo, nrfhalod) == 0x1D0);
static_assert(offsetof(PlayerInfo, alod) == 0x1D4);
static_assert(offsetof(PlayerInfo, cclod) == 0x1D8);
static_assert(offsetof(PlayerInfo, spi) == 0x1DC);
static_assert(offsetof(PlayerInfo, alodet) == 0x1E0);
static_assert(offsetof(PlayerInfo, rplod) == 0x1E8);
static_assert(offsetof(PlayerInfo, alodar) == 0x1EC);
static_assert(offsetof(PlayerInfo, mcs) == 0x204);
static_assert(offsetof(PlayerInfo, dli) == 0x1F0);
static_assert(offsetof(PlayerInfo, ap) == 0x298);
static_assert(offsetof(PlayerInfo, puc) == 0x2A4);
static_assert(offsetof(PlayerInfo, cqi) == 0x2B0);
static_assert(offsetof(PlayerInfo, qlgi) == 0x2BC);
static_assert(offsetof(PlayerInfo, plis) == 0x2C8);
static_assert(offsetof(PlayerInfo, apcpids) == 0x2D4);
static_assert(offsetof(PlayerInfo, sc) == 0x250);
static_assert(offsetof(PlayerInfo, sid) == 0x248);
static_assert(offsetof(PlayerInfo, suasgp) == 0x254);
static_assert(offsetof(PlayerInfo, rid) == 0x258);
static_assert(offsetof(PlayerInfo, risd) == 0x260);
static_assert(offsetof(PlayerInfo, rzw) == 0xCC);
static_assert(offsetof(PlayerInfo, rza) == 0xD0);
static_assert(offsetof(PlayerInfo, rzc) == 0xD4);
static_assert(offsetof(PlayerInfo, rzd) == 0xD8);
static_assert(offsetof(PlayerInfo, rpd0) == 0x268);
static_assert(offsetof(PlayerInfo, rpd1) == 0x270);
static_assert(offsetof(PlayerInfo, rpd2) == 0x278);
static_assert(offsetof(PlayerInfo, rznt) == 0x280);
static_assert(offsetof(PlayerInfo, rzfc) == 0x288);
static_assert(offsetof(PlayerInfo, ldco) == 0x2F0);
static_assert(offsetof(PlayerInfo, cllt) == 0x2F8);
static_assert(offsetof(PlayerInfo, cllst) == 0x300);
static_assert(offsetof(PlayerInfo, cli) == 0x2E0);