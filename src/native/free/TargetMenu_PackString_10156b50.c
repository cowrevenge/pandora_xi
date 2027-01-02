/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156b50 */
#define XI_TYPED
#include "TargetMenu_PackString_10156b50.h"

uint32_t TargetMenu_PackString(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    edi = arg3;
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
    if (arg2 > ((~ecx) + 4u))
    {
        ecx = (~ecx) + 4u;
        goto L_10156b71;
    }
    return 0u;
L_10156b71:;
    eax = arg3;
L_10156b7f:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)(arg1 + (uintptr_t)((uint8_t *)eax) - arg3 + 4) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_10156b7f;
    }
    *((uint32_t *)arg1) = (uint32_t)(arg1 + 4u);
    *out_edx = (uint32_t)(arg1 + 4u) - (uint32_t)arg3;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_PackString(a0, a1, a2, a3, a4) TargetMenu_PackString((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
