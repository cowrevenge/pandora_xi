/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4960 */
#define XI_TYPED
#include "sqmoMayaChannelDestroy_102a4960.h"
#include "sqMemFree_10276110.h"
#include "sqmoMayaChannelDestroy_inner_step_102a4990.h"

uint32_t sqmoMayaChannelDestroy(struct o_10005a40_v6732 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    (XI_AT(-12) sqmoMayaChannelDestroy_inner_step(arg1->f_0, (uint32_t)reg_ecx, (uint32_t)(*out_edx)));
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    t2 = (uint32_t)(XI_AT(-24) sqMemFree(arg1->f_0, (uintptr_t)(&g_103bdbd4), 0x92u, 0u, &pnx_callee_eax, &reg_ecx, out_edx));
    t3 = (uint32_t)(*out_edx);
    arg1->f_0 = 0u;
    *out_edx = t3;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMayaChannelDestroy(a0, a1, a2, a3) (XI_SP(a2) sqmoMayaChannelDestroy((struct o_10005a40_v6732 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
