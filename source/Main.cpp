/*
*	AirStrike 3D II: Gulf Thunder: the title's description (supported versions by their archives' SHA-1) on the AirStrike module.
*/

#include "airstrike/game/AirStrikeGame.h"
#include "hanatoka/app/Main.h"


namespace
{
	hanatoka::airstrike::AirStrikeTitle makeTitle()
	{
		hanatoka::airstrike::AirStrikeTitle title;
		title.mInfo.mName = "AirStrike 3D II: Gulf Thunder";
		title.mInfo.mOrganization = "Hanatoka";
		title.mInfo.mFolderName = "airstrike3d-gulf-thunder";
		title.mInfo.mVersion = "0.1.0";
		title.mEngine = hanatoka::airstrike::EngineVersion::AirStrike3DII;
		title.mLogoImage = "gfx\\logo.tga";
		title.mVersions.push_back({ "2.71", {
			{ "data/pak0.apk", "5d753a380ffbc4c813d95bf7b60f66b824b67008" },
			{ "data/pak1.apk", "e592d9dfc46d24646964da9ce6e24cfe0261298d" },
			{ "data/pak2.apk", "7ef33bd80560802bac33c7cf51e2dc9bf65b7db2" },
			{ "data/pak4.apk", "35ae7ec9218f73b6b0ac7b7d9516ccd437294e58" } } });
		return title;
	}
}


int main(int argc, char* argv[])
{
	hanatoka::airstrike::AirStrikeGame game(makeTitle());
	return hanatoka::app::run(argc, argv, game);
}
