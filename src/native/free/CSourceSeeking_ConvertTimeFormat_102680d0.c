/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102680d0 */
#define XI_TYPED
#include "CSourceSeeking_ConvertTimeFormat_102680d0.h"

uint32_t CSourceSeeking_ConvertTimeFormat(uint32_t arg4, uint32_t arg5, struct o_10001520_v178 *arg6, struct o_100033c0_v18 *arg2, struct o_10001520_v178 *arg3, uint32_t in_df, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (arg2 != 0)
    {
        goto L_102680e4;
    }
    return 0x80004003u;
L_102680e4:;
    if (arg3 == 0)
    {
        goto L_102680fc;
    }
    esi = (uintptr_t)arg3;
    edi = (uintptr_t)(&g_1033f148);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_10268114;
    }
L_102680fc:;
    if (arg6 == 0)
    {
        goto L_1026811e;
    }
    esi = (uintptr_t)arg6;
    edi = (uintptr_t)(&g_1033f148);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_1026811e;
    }
L_10268114:;
    *out_edx = 0u;
    return 0x80070057u;
L_1026811e:;
    arg2->f_0 = arg4;
    arg2->f_4 = arg5;
    *out_edx = arg5;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_ConvertTimeFormat(a0, a1, a2, a3, a4, a5, a6) CSourceSeeking_ConvertTimeFormat((a0), (a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct o_100033c0_v18 *)(uintptr_t)(a3), (struct o_10001520_v178 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6))
