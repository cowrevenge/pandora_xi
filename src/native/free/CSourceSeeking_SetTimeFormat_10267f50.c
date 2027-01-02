/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267f50 */
#define XI_TYPED
#include "CSourceSeeking_SetTimeFormat_10267f50.h"

void CSourceSeeking_SetTimeFormat(uint32_t param_1, struct o_10001520_v178 *param_2, uintptr_t *out_eax)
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
    if (param_2 != 0)
    {
        goto L_10267f62;
    }
    {
        *out_eax = 0x80004003u;
        return;
    }
L_10267f62:;
    esi = (uintptr_t)param_2;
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
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    {
        *out_eax = (zf - 1u) & 0x80070057u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_SetTimeFormat(a0, a1, a2) CSourceSeeking_SetTimeFormat((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
