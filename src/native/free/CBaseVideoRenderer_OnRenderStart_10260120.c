/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260120 */
#define XI_TYPED
#include "CBaseVideoRenderer_OnRenderStart_10260120.h"

uintptr_t CBaseVideoRenderer_OnRenderStart(struct o_10260120_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    struct o_102600e0_1 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = self->f_154;
    t2 = self->f_150;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = t2;
    t3 = self->f_0;
    t4 = XI_CALL_AT(0, (uintptr_t)t3->f_b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)t2, (uintptr_t)t1);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = XI_CALL_AT(0, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t8 = (uint32_t)(*out_edx);
    self->f_fc = t7;
    *out_edx = t8;
    return t7;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_OnRenderStart(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) CBaseVideoRenderer_OnRenderStart((struct o_10260120_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
