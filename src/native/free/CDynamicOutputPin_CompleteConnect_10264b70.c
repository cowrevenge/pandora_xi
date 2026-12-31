/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264b70 */
#define XI_TYPED
#include "CDynamicOutputPin_CompleteConnect_10264b70.h"
#include "CBaseOutputPin_CompleteConnect_10263010.h"

uintptr_t CDynamicOutputPin_CompleteConnect(struct o_10264b70_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10028cd0_v254 **esi;
    uint32_t t1;
    uint32_t t2;
    struct o_10028cd0_v254 *t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(CBaseOutputPin_CompleteConnect((struct o_10263010_0 *)self, (struct o_1001b230_v8 *)arg1, out_edx), 0u));
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        if (self->f_28->f_14 == 0u)
        {
            edx = self->f_28->f_14;
        }
        else
        {
            ecx = (uintptr_t)self->f_28;
            edx = self->f_28->f_14;
            if (self->f_98 != 0)
            {
                esi = self->f_98;
                *out_eax = (uint32_t)eax;
                *out_edx = (uintptr_t)(*esi);
                t3 = *esi;
                t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)esi);
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_CompleteConnect(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CDynamicOutputPin_CompleteConnect((struct o_10264b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
