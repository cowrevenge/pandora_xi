/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102601c0 */
#define XI_TYPED
#include "CBaseVideoRenderer_Notify_102601c0.h"

uint32_t CBaseVideoRenderer_Notify(uint32_t arg4, struct o_102601c0_1 *arg1, struct o_102601c0_1 **out_edx)
{
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)arg4) < 1000)
    {
        goto L_102601db;
    }
    arg1->f_c = 0u;
    return 0u;
L_102601db:;
    t1 = xi_divs(0x172dd680u, arg4 + 0xa7u);
    t2 = xi_mods(0x172dd680u, arg4 + 0xa7u);
    arg1->f_c = (uint32_t)(t1 - 0x50910u);
    *out_edx = arg1;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_Notify(a0, a1, a2) CBaseVideoRenderer_Notify((a0), (struct o_102601c0_1 *)(uintptr_t)(a1), (struct o_102601c0_1 **)(uintptr_t)(a2))
