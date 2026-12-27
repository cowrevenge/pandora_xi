/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008aa80 */
#define XI_TYPED
#include "npc_table_set_name_display_mode_1008aa80.h"

void npc_table_set_name_display_mode(uint32_t arg1, uint32_t arg2)
{
    uint32_t t1;
    uint32_t t2;
    t1 = ((arg2 & 3u) << 4u) ^ ((g_1047d6a8.a_0[(int32_t)arg1].f_0_4 & 0xffffff00u) | (g_1047d6a8.a_0[(int32_t)arg1].f_0_4 & 0xcfu));
    t2 = g_1047d6a8.a_0[(int32_t)arg1].f_0_4;
    g_1047d6a8.a_0[(int32_t)arg1].f_0_4 = t1;
    return;
}
