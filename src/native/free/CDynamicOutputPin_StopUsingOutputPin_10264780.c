/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264780 */
#define XI_TYPED
#include "CDynamicOutputPin_StopUsingOutputPin_10264780.h"
#include "CDynamicOutputPin_BlockOutputPin_102645a0.h"

uintptr_t CDynamicOutputPin_StopUsingOutputPin(struct o_10264780_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_a4));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    t3 = self->f_cc - 1u;
    t4 = self->f_cc;
    self->f_cc = t3;
    if (t4 != 1u)
    {
        eax = t3;
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        if (self->f_c4 == 0u)
        {
            eax = self->f_c4;
        }
        else
        {
            eax = self->f_c4;
            *out_eax = eax;
            t5 = ((XI_AT(-12) CDynamicOutputPin_BlockOutputPin((struct o_102645a0_0 *)self, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
            t6 = (uint32_t)(*out_ecx);
            t7 = (uint32_t)(*out_edx);
            eax = t5;
            ecx = t6;
            edx = t7;
        }
    }
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t8 = XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&self->p_a4));
    t9 = (uint32_t)(*out_edx);
    *out_edx = t9;
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_StopUsingOutputPin(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CDynamicOutputPin_StopUsingOutputPin((struct o_10264780_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
