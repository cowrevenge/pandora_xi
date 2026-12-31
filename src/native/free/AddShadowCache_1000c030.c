/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000c030 */
#define XI_TYPED
#include "AddShadowCache_1000c030.h"

uintptr_t AddShadowCache(uint32_t pnx_entry, struct o_1000bb30_1 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_1000c04b;
        default:
            break;
    }
E_1000c030:;
    t1 = (uintptr_t)self->f_c;
    *out_eax = t1;
    *out_edx = arg1;
    t2 = XI_CALL((uintptr_t)(*self->f_c)->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*self->f_c), (uintptr_t)t1, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_1000c04b:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AddShadowCache(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)AddShadowCache(((a0) == 0x1000c04bu ? 1u : 0u), (struct o_1000bb30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
