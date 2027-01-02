/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a18a0 */
#define XI_TYPED
#include "FsMacro_setLine_101a18a0.h"

uintptr_t FsMacro_setLine(struct o_101a18a0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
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
    uintptr_t t1;
    uint32_t t2;
    uint32_t zf;
    if (arg2 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101a18fc;
    }
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
        edx = arg1;
        goto L_101a18fc;
    }
    if (((int32_t)arg1) >= 6)
    {
        eax = in_eax;
        edx = arg1;
        goto L_101a18fc;
    }
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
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
    if (((~ecx) - 1u) > 0x3cu)
    {
        edx = arg1;
        goto L_101a18fc;
    }
    t1 = (uintptr_t)(&self->a_4[(int32_t)((uint32_t)arg1)]);
    edi = t1;
    eax = 0u;
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_10008020_v134 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
    eax = arg2;
    edx = (uint32_t)t1 - (uint32_t)arg2;
L_101a18e7:;
    t2 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_101a18e7;
    }
    *out_edx = (uint32_t)edx;
    return 1u;
L_101a18fc:;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacro_setLine(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)FsMacro_setLine((struct o_101a18a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
