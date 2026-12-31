/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10312a60 */
#define XI_TYPED
#include "free_allshl_10312a60_10312a60.h"

uintptr_t free_allshl_10312a60(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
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
        goto L_10312a7a;
    }
    if (((uint8_t)self) >= 0x20u)
    {
        goto L_10312a70;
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
                uintptr_t a = edx;
                uintptr_t b = eax;
                uint32_t r;
                r = ((uint32_t)a << c) | ((uint32_t)b >> (32 - c));
                cf = ((uint32_t)a >> (32 - c)) & 1u;
                of = ((r ^ (uint32_t)a) >> 31) & 1u;
                zf = r == 0;
                sf = (r >> 31) & 1u;
                pf = PARITY(r);
                edx = r;
            }
        }
    }
    *out_edx = edx;
    return (uint32_t)eax << ((uint32_t)ecx & 0x1fu);
L_10312a70:;
    *out_edx = (uint32_t)((uint32_t)((uint32_t)in_eax << ((uint32_t)self & 0x1fu)));
    return 0u;
L_10312a7a:;
    *out_edx = 0u;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_allshl_10312a60(a0, a1, a2, a3) ((uint32_t)(uintptr_t)free_allshl_10312a60((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
