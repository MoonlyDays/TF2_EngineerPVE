/**
 * Tests for tf_engipve. Run them with:
 *
 *     sptest test scripting/tf_engipve_tests.sp
 */
#include "tf_engipve.sp"
#include <sptest>

public void BeforePluginStart()
{
    // Convars the game defines, which the plugin looks up with FindConVar.
    GameConVar("tf_bot_quota", "0");
    GameConVar("tf_gamemode_cp", "0");
    GameConVar("tf_bot_force_class", "");
    GameConVar("tf_bot_auto_vacate", "1");
    GameConVar("tf_bot_difficulty", "1");
    GameConVar("mp_disable_respawn_times", "0");
    GameConVar("mp_teams_unbalance_limit", "1");
    GameConVar("tf_bot_max_teleport_entrance_travel", "1500");
}

public void Test_RemovesSmokeVolumes()
{
    CreateEntity("func_smokevolume");

    // RemoveEntity is deferred until the end of the frame.
    AssertEntityExists("func_smokevolume");
    Wait();
    AssertEntityDoesntExist("func_smokevolume");
}

public void Test_RemovesEveryCleanupEntity()
{
    for (int i = 0; i < sizeof(g_szCleanupEntities); i++)
    {
        CreateEntity(g_szCleanupEntities[i]);
    }

    Wait();

    for (int i = 0; i < sizeof(g_szCleanupEntities); i++)
    {
        AssertEntityDoesntExist(g_szCleanupEntities[i]);
    }
}

public void Test_KeepsOtherEntities()
{
    CreateEntity("prop_dynamic");

    Wait();

    AssertEntityExists("prop_dynamic");
}

public void Test_AppliesBotConfig()
{
    AssertConVar("tf_bot_quota", "16");
    AssertConVar("tf_bot_force_class", "engineer");
    AssertConVar("tf_bot_auto_vacate", "0");
    AssertConVar("mp_disable_respawn_times", "1");
    AssertConVar("mp_teams_unbalance_limit", "0");
}

public void Test_LoadsBotNames()
{
    Assert(g_hBotNames.Length > 0, "expected bot names from the config");
}
