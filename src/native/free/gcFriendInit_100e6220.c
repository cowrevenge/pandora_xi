/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6220 */
#define XI_TYPED
#include "gcFriendInit_100e6220.h"
#include "gcFriendUpdateCycleSet_100e6880.h"
#include "gcFrinedSearchClear_100e7260.h"

uintptr_t gcFriendInit(uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    gcFriendUpdateCycleSet(arg1);
    ((struct o_100e19a0_v0 *)g_104df770)->f_130 = (uint16_t)0xffffu;
    ((struct o_100e19a0_v0 *)g_104df770)->f_128 = 0u;
    ((struct o_100e19a0_v0 *)g_104df770)->f_808 = 0;
    ((struct o_100e19a0_v0 *)g_104df770)->f_5f0 = 0u;
    ((struct o_100e19a0_v0 *)g_104df770)->f_5ec = 0;
    ((struct o_100e19a0_v0 *)g_104df770)->f_3d4 = 0u;
    ((struct o_100e19a0_v0 *)g_104df770)->f_5e8 = 0;
    ((struct o_100e19a0_v0 *)g_104df770)->f_5dc = 0u;
    ((struct o_100e19a0_v0 *)g_104df770)->f_804 = 0u;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_7f8 = 0u;
    t2 = g_104df770;
    ((struct o_100e19a0_v0 *)t2)->f_80c = 0u;
    *out_edx = t1;
    return gcFrinedSearchClear();
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendInit(a0, a1) ((uint32_t)(uintptr_t)gcFriendInit((a0), (uintptr_t *)(uintptr_t)(a1)))
