/*
*	AirStrike 3D II: Gulf Thunder: the title's description (supported versions by their archives' SHA-1; their data files,
*	files-*.inc, set up a zip in any layout) on the AirStrike module.
*/

#include "airstrike/game/AirStrikeGame.h"
#include "hanatoka/app/Main.h"

#include <string>


namespace hanatoka::embedded
{
	std::vector<std::span<const uint8_t>> touchArt();		// source/gulfthunder_touch_ui/svg (hanatoka_embed_touch_art)
}

namespace
{
	hanatoka::airstrike::AirStrikeTitle makeTitle()
	{
		hanatoka::airstrike::AirStrikeTitle title;
		title.mInfo.mName = "AirStrike 3D II: Gulf Thunder";
		title.mInfo.mOrganization = "Hanatoka";
		title.mInfo.mFolderName = "airstrike3d-gulf-thunder";
		title.mInfo.mVersion = "1.0.0";
		title.mEngine = hanatoka::airstrike::EngineVersion::AirStrike3DII;
		title.mLogoImage = "gfx\\logo.tga";
		// The starting upgrades per start level (G_StartingUpgrades 0x412320, the table at 0x489bc0: 24 rows, the last 19
		// alike)
		title.mStartingUpgrades = {
			{ 4, 0, 0, 0, 0, 0, 0, 0, 0 },
			{ 4, 5, 0, 0, 0, 0, 0, 0, 0 },
			{ 4, 5, 4, 0, 3, 0, 0, 0, 0 },
			{ 0, 5, 4, 4, 4, 0, 2, 0, 0 },
			{ 0, 0, 4, 4, 4, 3, 2, 3, 4 } };
		title.mStartingUpgrades.resize(24, { 0, 0, 7, 6, 7, 4, 4, 4, 4 });
		// The menus, in Gulf Thunder's own look (interface_gulf.tga, its colours and backdrop)
		title.mMenus = true;
		title.mMenuLook = hanatoka::airstrike::MenuLook::GulfThunder;
		// The progress' defaults (game.bin's tables in the executable: the helicopters 0x49bc70, the levels 0x49bd78, the
		// top scores 0x49b9f0) and the helicopters' names (0x49abec)
		title.mProgress.mHelicopters = { { "player_1", true }, { "player_2", false }, { "player_3", false } };
		for (int level = 1; level <= 24; ++level)
			title.mProgress.mLevels.push_back({ "mission" + std::to_string(level), level <= 2 });
		title.mProgress.mScores = { { "Divo Master", 1000000, 6 }, { "Dennis", 900000, 5 }, { "Terminator", 800000, 5 },
			{ "Walter", 700000, 4 }, { "Phil", 600000, 4 }, { "James", 500000, 3 }, { "Marianne", 400000, 3 },
			{ "Chris", 300000, 3 }, { "Smasher", 250000, 2 }, { "Greg Gizmo", 200000, 2 }, { "Alex. B. Blom", 150000, 2 },
			{ "Sam", 100000, 1 }, { "Jennifer", 75000, 1 }, { "Turner", 50000, 1 }, { "Linda", 30000, 0 } };
		title.mHelicopterNames = { "Red Hawk", "Sky Keeper", "Steel Falcon" };
		// The radio talk, the information pages and the game's end are read from the player's executable
		title.mExecutable = { "AirStrike3D II - Gulf.exe", "d503799a2f68570229d90510bca62cb29d452ad2", 655360 };
		title.mVersions.push_back({ "2.71", {
			{ "data/pak0.apk", "5d753a380ffbc4c813d95bf7b60f66b824b67008" },
			{ "data/pak1.apk", "e592d9dfc46d24646964da9ce6e24cfe0261298d" },
			{ "data/pak2.apk", "7ef33bd80560802bac33c7cf51e2dc9bf65b7db2" },
			{ "data/pak4.apk", "35ae7ec9218f73b6b0ac7b7d9516ccd437294e58" } }, {
#include "files-2.71.inc"
			} });
		title.mTouchArt = hanatoka::embedded::touchArt();
		return title;
	}
}


int main(int argc, char* argv[])
{
	hanatoka::airstrike::AirStrikeGame game(makeTitle());
	return hanatoka::app::run(argc, argv, game);
}
