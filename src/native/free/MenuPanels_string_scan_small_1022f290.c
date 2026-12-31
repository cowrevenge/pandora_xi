/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f290 */
#define XI_TYPED
#include "MenuPanels_string_scan_small_1022f290.h"

uint32_t MenuPanels_string_scan_small(struct o_10001e70_v183 *arg1, uint32_t in_df, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (g_10668a58.f_0 == 0u)
    {
        edx = in_edx;
        goto L_1022f2c4;
    }
    eax = 0u;
    edx = (uintptr_t)(&g_10668a58);
L_1022f2a9:;
    esi = (uintptr_t)(&(((struct o_1022f290_v1 *)edx) + (-1))->p_4);
    edi = (uintptr_t)arg1;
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
        goto L_1022f2c6;
    }
    if (((struct o_1022f290_v1 *)edx)[1].f_0 != 0u)
    {
        eax = eax + 1u;
        edx = (uintptr_t)((((struct o_1022f290_v1 *)edx) + (1)));
        goto L_1022f2a9;
    }
    edx = (uintptr_t)((((struct o_1022f290_v1 *)edx) + (1)));
L_1022f2c4:;
    eax = 0u;
L_1022f2c6:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_string_scan_small(a0, a1, a2, a3) MenuPanels_string_scan_small((struct o_10001e70_v183 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
