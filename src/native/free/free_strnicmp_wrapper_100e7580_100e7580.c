/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7580 */
#define XI_TYPED
#include "free_strnicmp_wrapper_100e7580_100e7580.h"

uint32_t free_strnicmp_wrapper_100e7580(uintptr_t arg1, uintptr_t arg2, uint32_t in_df, uint32_t in_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uint32_t reg_eax = in_eax;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;
    edi = (uint32_t)arg2 + 0xb4u;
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
    t1 = (~ecx) - 1u;
    XI_CALL_AT(-4, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)((uint32_t)arg2 + 0xb4u), 3u, (uintptr_t)((uint32_t)arg1 + 0xb4u), (uintptr_t)((uint32_t)arg2 + 0xb4u), (uintptr_t)t1);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_strnicmp_wrapper_100e7580(a0, a1, a2, a3, a4, a5) (XI_SP(a4) free_strnicmp_wrapper_100e7580((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
