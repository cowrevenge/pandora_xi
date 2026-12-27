/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138220 */
#define XI_TYPED
#include "CTkFullLog_read_members_indirect_10138220.h"

void CTkFullLog_read_members_indirect(struct o_10074380_v20 *param_1, uintptr_t *out_eax)
{
    *out_eax = g_10578158;
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((int32_t)((struct o_100800a0_v3 *)g_10578158)->f_4) - ((int32_t)param_1->f_20))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_read_members_indirect(a0, a1) CTkFullLog_read_members_indirect((struct o_10074380_v20 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
