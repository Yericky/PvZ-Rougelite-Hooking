#include <unistd.h>
#include "substrate.h"
#include "memUtils.h"
#include "PVZ2ExampleMod.h"
#include "SexyTypes.h"
#include "PvZ2/Board.h"
#include "ReflectionBuilder.h"

#define PLAYERINFO_VFTABLE_ADDR 0x01CF7E68
#define PLAYERINFO_RTCLASSADDR 0x1D8FBB4

DEFINE_STATIC_RT_CLASS_MEMBERS(PlayerInfo);

void PlayerInfo::ModInit() {
	LOGI("Initializing PlayerInfo");
	
	vftable = copyVFTable(getActualOffset(PLAYERINFO_VFTABLE_ADDR), 7); // make space for our last function

	GetRTClass();
    *(void**)GetActualOffset(PLAYERINFO_RTCLASSADDR) = s_rtClass;
	LOGI("Finished initializing PlayerInfo");
}