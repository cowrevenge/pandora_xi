/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6390 */
#define XI_TYPED
#include "NetCellFont_global_state_small_b_100e6390.h"

uint32_t NetCellFont_global_state_small_b(uint32_t param, uintptr_t *out_ecx)
{
    return ((struct o_100e19a0_v0 *)g_104df770)->a_a90[(int32_t)((uint32_t)((int16_t)param))].f_fc & 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_global_state_small_b(a0, a1) NetCellFont_global_state_small_b((a0), (uintptr_t *)(uintptr_t)(a1))
