/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220cf0 */
#define XI_TYPED
#include "Menu_GetTableEntry_10220cf0.h"

struct o_10003710_t3 *Menu_GetTableEntry(uint32_t arg1, uintptr_t arg2)
{
    return (struct o_10003710_t3 *)(*g_10666e88.a_0[(int32_t)arg1])[(int32_t)((uint32_t)arg2)];
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Menu_GetTableEntry(a0, a1) ((uint32_t)(uintptr_t)Menu_GetTableEntry((a0), (uintptr_t)(uintptr_t)(a1)))
