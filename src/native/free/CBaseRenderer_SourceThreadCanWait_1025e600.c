/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e600 */
#define XI_TYPED
#include "CBaseRenderer_SourceThreadCanWait_1025e600.h"

uint32_t CBaseRenderer_SourceThreadCanWait(struct o_1025e600_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    if (arg1 != 1u)
    {
        goto L_1025e616;
    }
    t1 = self->f_58;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_103291fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t1);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return 0u;
L_1025e616:;
    t3 = self->f_58;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_103291c4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)t3);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_SourceThreadCanWait(a0, a1, a2, a3, a4) (XI_SP(a3) CBaseRenderer_SourceThreadCanWait((struct o_1025e600_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
