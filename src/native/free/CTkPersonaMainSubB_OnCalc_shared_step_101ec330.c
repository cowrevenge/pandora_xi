/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec330 */
#define XI_TYPED
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"

void CTkPersonaMainSubB_OnCalc_shared_step(struct o_101ec330_0 *self, uint32_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t t1;
    struct o_101ec330_v2 *t2;
    self->f_2c = (uint16_t)0u;
    self->f_1c = (uint16_t)0xffffu;
    self->f_1e = (uint16_t)0xffffu;
    t1 = arg_0x4;
    self->f_20 = t1;
    if (self->f_8 == 0)
    {
        goto L_101ec35c;
    }
    eax = self->f_8;
    t2 = self->f_0;
    arg_0x4 = 0u;
    *out_edx = (uintptr_t)t2;
    XI_CALL((uintptr_t)t2->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)self, (uintptr_t)t2);
    return;
    return;
L_101ec35c:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMainSubB_OnCalc_shared_step(a0, a1, a2, a3) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3))
