/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138220 */
#define XI_TYPED
#include "CTkFullLog_read_members_indirect_10138220.h"

void CTkFullLog_read_members_indirect(struct o_10057fb0_v31065 *param_1, uintptr_t *out_eax)
{
    uint32_t reg_edx = 0u;
    reg_edx = param_1->f_20;
    {
        *out_eax = (uint32_t)g_10578158->f_4 - param_1->f_20;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_read_members_indirect(a0, a1) CTkFullLog_read_members_indirect((struct o_10057fb0_v31065 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
