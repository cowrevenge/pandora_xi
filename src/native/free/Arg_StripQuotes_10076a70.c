/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076a70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Arg_StripQuotes_10076a70.h"

struct o_1000d080_v0 *Arg_StripQuotes(struct o_1000d080_v0 *arg1, uintptr_t in_df, uintptr_t in_ebx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if ((*(uint8_t *)((unsigned char *)arg1)) == 0x22u)
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1));
        goto L_10076a81;
    }
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1));
    if (((uint8_t)ebx) != 0x27u)
    {
        goto L_10076a9f;
    }
L_10076a81:;
    edi = (uintptr_t)arg1;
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
    if (((uint8_t)ebx) != (*(uint8_t *)((unsigned char *)arg1 - 2 + ((int32_t)(~ecx)) * XI_BY(1, 5))))
    {
        goto L_10076a9f;
    }
    ecx = (~ecx) - 1u;
    *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)ecx) * XI_BY(1, 5)) = (uint8_t)0u;
    return (struct o_1000d080_v0 *)(((unsigned char *)arg1 + 1));
L_10076a9f:;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Arg_StripQuotes(a0, a1, a2) ((uint32_t)(uintptr_t)Arg_StripQuotes((struct o_1000d080_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
