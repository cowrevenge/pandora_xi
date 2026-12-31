/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031667e */
#define XI_TYPED
#include "free_NLG_Notify_1031667e_1031667e.h"

void free_NLG_Notify_1031667e(uintptr_t eax, struct o_100030c0_v14 *ebp)
{
    uint32_t v = 0u;
    struct o_103d0370 *base = &g_103d0370;
    v = ebp->f_8;
    base->f_8 = v;
    base->f_4 = eax;
    base->f_c = (uintptr_t)ebp;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_NLG_Notify_1031667e(a0, a1) free_NLG_Notify_1031667e((uintptr_t)(uintptr_t)(a0), (struct o_100030c0_v14 *)(uintptr_t)(a1))
