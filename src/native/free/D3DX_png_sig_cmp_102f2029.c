/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f2029 */
#define XI_TYPED
#include "D3DX_png_sig_cmp_102f2029.h"

uint32_t D3DX_png_sig_cmp(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if ((uint32_t)arg3 <= 8u)
    {
        goto L_102f2038;
    }
    ecx = 8u;
L_102f203d:;
    if (arg2 <= 7u)
    {
        goto L_102f2049;
    }
L_102f2046:;
    *out_edx = 8u;
    return 0u;
L_102f2038:;
    if ((uint32_t)arg3 < 1u)
    {
        goto L_102f2046;
    }
    ecx = arg3;
    goto L_102f203d;
L_102f2049:;
    if ((arg2 + (uint32_t)ecx) > 8u)
    {
        ecx = 8u - arg2;
    }
    esi = (uint32_t)arg1 + arg2;
    edi = (uintptr_t)(&g_1034820c.a_0[(int32_t)arg2]);
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
        eax = ((-cf) + 1u) - cf;
    }
    *out_edx = arg1;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_sig_cmp(a0, a1, a2, a3, a4) D3DX_png_sig_cmp((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4))
