/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008aa80 */
#define XI_TYPED
#include "npc_table_set_name_display_mode_1008aa80.h"

uint32_t npc_table_set_name_display_mode(uintptr_t arg1, uintptr_t arg2)
{
    uint32_t t1;
    uint32_t t2;
    t1 = (((uint32_t)arg2 & 3u) << 4u) ^ ((g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 & 0xffffff00u) | (g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 & 0xcfu));
    t2 = g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4;
    g_1047d6a8.a_0[(int32_t)((uint32_t)arg1)].f_0_4 = t1;
    return (uint32_t)((t2 & 0xffffff00u) | (t2 & 0xcfu));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define npc_table_set_name_display_mode(a0, a1) npc_table_set_name_display_mode((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
