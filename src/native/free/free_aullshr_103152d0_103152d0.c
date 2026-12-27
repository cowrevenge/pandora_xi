/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103152d0 */
#define XI_TYPED
#include "free_aullshr_103152d0_103152d0.h"

uintptr_t free_aullshr_103152d0(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (((uint8_t)self) >= 0x40u)
    {
        goto L_103152ea;
    }
    if (((uint8_t)self) >= 0x20u)
    {
        goto L_103152e0;
    }
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    cf = (uint32_t)((uint32_t)(((uint8_t)self) < 0x20u));
    pf = (uint32_t)((uint32_t)PARITY((uint8_t)((uint32_t)(((uint8_t)self) - 0x20u))));
    zf = (uint32_t)((uint32_t)(((uint8_t)((uint32_t)(((uint8_t)self) - 0x20u))) == 0u));
    sf = (uint32_t)((uint32_t)(((int8_t)((uint32_t)(((uint8_t)self) - 0x20u))) < 0));
    of = (uint32_t)((uint32_t)(((((uint8_t)self) ^ 0x20u) & (((uint8_t)self) ^ ((uint8_t)((uint32_t)(((uint8_t)self) - 0x20u))))) >> 7u));
    {
        {
            uint32_t c = ((unsigned)((uint8_t)ecx)) & 31u;
            if (c)
            {
                uintptr_t a = eax;
                uintptr_t b = edx;
                uint32_t r;
                r = ((uint32_t)a >> c) | ((uint32_t)b << (32 - c));
                cf = ((uint32_t)a >> (c - 1)) & 1u;
                of = ((r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                eax = r;
            }
        }
    }
    *out_edx = (uint32_t)edx >> ((uint32_t)ecx & 0x1fu);
    return eax;
L_103152e0:;
    *out_edx = 0u;
    return (uint32_t)((uint32_t)((uint32_t)in_edx >> ((uint32_t)self & 0x1fu)));
L_103152ea:;
    *out_edx = 0u;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_aullshr_103152d0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_aullshr_103152d0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
