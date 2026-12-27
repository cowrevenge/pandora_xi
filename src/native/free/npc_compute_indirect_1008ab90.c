/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008ab90 */
#define XI_TYPED
#include "npc_compute_indirect_1008ab90.h"

uint32_t npc_compute_indirect(uint32_t param)
{
    struct o_1008ab90_v1 *addr = &g_1047d6a8.a_0[(int32_t)param];
    return (uint32_t)((uint32_t)((uint32_t)(addr->f_0_1 & 1u)));
    return 0u;
}
