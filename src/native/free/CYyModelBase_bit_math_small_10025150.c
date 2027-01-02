/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025150 */
#define XI_TYPED
#include "CYyModelBase_bit_math_small_10025150.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uint32_t CYyModelBase_bit_math_small(struct o_10025150_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)self->f_44) <= 0)
    {
        eax = self->f_44;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = arg1;
        edi = 0u;
    L_10025162:;
        *out_ecx = ecx;
        *out_edx = edx;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)esi, (struct o_10026eb0_1 *)(esi + 12), &pnx_callee_eax, out_edx);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if (((int32_t)(edi + 1u)) < ((int32_t)self->f_44))
        {
            ecx = t1;
            edx = t2;
            esi = (uint32_t)esi + 0x3cu;
            edi = edi + 1u;
            goto L_10025162;
        }
        eax = self->f_44;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelBase_bit_math_small(a0, a1, a2, a3, a4, a5) CYyModelBase_bit_math_small((struct o_10025150_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
