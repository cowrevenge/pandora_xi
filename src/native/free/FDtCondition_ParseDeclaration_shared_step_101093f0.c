/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101093f0 */
#define XI_TYPED
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"

uintptr_t FDtCondition_ParseDeclaration_shared_step(struct o_101093f0_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t in_eax)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (self->f_4 == 0)
    {
        eax = in_eax;
        goto L_10109425;
    }
    edx = self->f_4;
    if (((struct o_101093f0_v1 *)edx)->f_4 == 0)
    {
        eax = ((struct o_101093f0_v1 *)edx)->f_4;
        goto L_10109425;
    }
    eax = ((struct o_101093f0_v1 *)edx)->f_4;
    edi = eax;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)arg1);
    af = 0u;
    zf = ((uint16_t)arg1) == 0u;
    sf = ((int32_t)((uint16_t)arg1)) < 0;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((uint16_t)arg1) >= ((~ecx) - 1u))
    {
        goto L_10109425;
    }
    return ((uint32_t)eax & 0xffffff00u) | ((struct o_10109000_v21 *)((struct o_101093f0_v1 *)edx)->f_4)->a_0[(uint32_t)((uint16_t)arg1)];
L_10109425:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtCondition_ParseDeclaration_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FDtCondition_ParseDeclaration_shared_step((struct o_101093f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
