/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225b30 */
#define XI_TYPED
#include "KaMenuAbilitySort_OnKeyDown_10225b30.h"

uintptr_t KaMenuAbilitySort_OnKeyDown(struct o_10225b30_0 *self, uintptr_t in_df, uintptr_t in_eax)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (self->f_64 == 0)
    {
        eax = in_eax;
        goto L_10225b79;
    }
    edx = self->f_64;
    if (self->f_68 == 0)
    {
        eax = self->f_68;
        goto L_10225b79;
    }
    if (((int32_t)self->f_30) < 0)
    {
        eax = self->f_30;
        goto L_10225b79;
    }
    eax = self->f_30;
    if (((int32_t)eax) >= ((int32_t)self->f_44))
    {
        goto L_10225b79;
    }
    if ((((uint32_t)eax * 8u) + (uint32_t)self->f_20) == 0u)
    {
        eax = ((uint32_t)eax * 8u) + (uint32_t)self->f_20;
        goto L_10225b79;
    }
    eax = ((uint32_t)eax * 8u) + (uint32_t)self->f_20;
    ecx = self->f_20;
    t1 = *((uint32_t *)eax);
    edi = ((uint32_t)edx + ((*((uint32_t *)eax)) * 0x20u)) + 0xcu;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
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
    if ((~((uint32_t)ecx)) != 1u)
    {
        goto L_10225b79;
    }
    edx = ((uint32_t)edx + (t1 * 0x20u)) + 4u;
    if (((struct o_10010d10_0 *)edx)->f_6 == 0xffffu)
    {
        goto L_10225b79;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10225b79:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySort_OnKeyDown(a0, a1, a2) ((uint32_t)(uintptr_t)KaMenuAbilitySort_OnKeyDown((struct o_10225b30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
