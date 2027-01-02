/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1940 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacro_setName_101a1940.h"

uint32_t FsMacro_setName(struct o_101a1940_0 *self, uintptr_t arg1, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    if (arg1 != 0)
    {
        goto L_101a1952;
    }
    *out_edx = (uintptr_t)self;
    return 0xffffffffu;
L_101a1952:;
    edi = arg1;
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
    if (((~((uint32_t)ecx)) - 1u) <= 8u)
    {
        goto L_101a196c;
    }
    *out_edx = (uintptr_t)self;
    return 0xffffffffu;
L_101a196c:;
    self->f_172 = 0u;
    self->f_176 = 0u;
    self->f_17a = (uint8_t)0u;
    eax = arg1;
    ecx = (uintptr_t)(&self->f_172);
L_101a1982:;
    t1 = *(uint8_t *)((unsigned char *)((struct o_101a1940_v11 *)eax));
    *(uint8_t *)((uintptr_t)((struct o_101a1940_v11 *)eax) + (uintptr_t)self - arg1 + 370) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_101a1940_v11 *)eax) + XI_BY(0x1, 0x5)));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        goto L_101a1982;
    }
    *out_edx = (uint32_t)(((uintptr_t)(&self->f_172) - arg1) / XI_BY(1, 5) * XI_BY(1, 1));
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacro_setName(a0, a1, a2, a3) FsMacro_setName((struct o_101a1940_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
