/**
 * sptest: write SourceMod plugin tests in SourcePawn.
 *
 * A test file includes the plugin's source and this file, then declares a
 * public function per test whose name starts with "Test_":
 *
 *     #include "myplugin.sp"
 *     #include <sptest>
 *
 *     public void Test_RemovesSmokeVolumes()
 *     {
 *         CreateEntity("func_smokevolume");
 *         Wait();
 *         AssertEntityDoesntExist("func_smokevolume");
 *     }
 *
 * Run it with `sptest test myplugin_tests.sp`. Every test gets a fresh server:
 * BeforePluginStart() runs (if declared), then OnPluginStart, OnMapStart and
 * OnConfigsExecuted, then the test. A failed assertion or a script error ends
 * the test.
 *
 * These natives are provided by the sptest runner; the plugin never sees them
 * on a real server.
 */

#if defined _sptest_included
 #endinput
#endif
#define _sptest_included

/* ---------------------------------------------------------------- server -- */

/**
 * Registers a convar the game defines (such as tf_bot_quota), so the plugin's
 * FindConVar finds it. Call it from BeforePluginStart().
 */
native void GameConVar(const char[] name, const char[] value);

/**
 * Sets a convar's value, running the plugin's change hooks.
 */
native void SetConVar(const char[] name, const char[] value);

/**
 * Spawns an entity the way the map would, firing OnEntityCreated.
 *
 * @return              Entity index.
 */
native int CreateEntity(const char[] classname);

/**
 * Runs server frames. Timers fire, OnGameFrame runs and entities removed with
 * RemoveEntity disappear at the end of each frame.
 */
native void Wait(int frames = 1);

/**
 * Runs frames until the given seconds of game time have passed.
 */
native void Advance(float seconds);

/**
 * Changes map, running OnMapStart and OnConfigsExecuted.
 */
native void StartMap(const char[] map);

/*
 * Game events are fired with SourceMod's own API, which runs the plugin's
 * hooks straight away:
 *
 *     Event event = CreateEvent("player_death");
 *     event.SetInt("userid", 2);
 *     event.Fire();
 */

/* ------------------------------------------------------------ assertions -- */

/**
 * Fails the test unless condition is true. The message is formatted like Format.
 */
native void Assert(bool condition, const char[] message = "", any ...);

/**
 * Fails the test unless actual equals expected.
 */
native void AssertEquals(any expected, any actual, const char[] message = "", any ...);

/**
 * Fails the test unless actual is within tolerance of expected.
 */
native void AssertFloatEquals(float expected, float actual, float tolerance = 0.0001, const char[] message = "", any ...);

/**
 * Fails the test unless the strings are equal.
 */
native void AssertStrEquals(const char[] expected, const char[] actual, const char[] message = "", any ...);

/**
 * Fails the test unless an entity of classname exists.
 */
native void AssertEntityExists(const char[] classname);

/**
 * Fails the test if an entity of classname exists.
 */
native void AssertEntityDoesntExist(const char[] classname);

/**
 * Fails the test unless exactly count entities of classname exist.
 */
native void AssertEntityCount(const char[] classname, int count);

/**
 * Fails the test unless the convar holds value.
 */
native void AssertConVar(const char[] name, const char[] value);

/**
 * Fails the test unless a line the plugin printed or logged contains text.
 */
native void AssertOutputContains(const char[] text);

/**
 * Fails the test unless the plugin called SetFailState with a message
 * containing text.
 */
native void AssertFailState(const char[] text = "");

/**
 * Fails the test straight away.
 */
native void Fail(const char[] message, any ...);

/**
 * Called before the plugin starts in every test, to register game convars and
 * set up state OnPluginStart depends on.
 */
forward void BeforePluginStart();
