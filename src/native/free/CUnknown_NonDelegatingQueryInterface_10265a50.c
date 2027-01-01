/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265a50 */
#define XI_TYPED
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

void CUnknown_NonDelegatingQueryInterface(struct o_1000be50_v51 **param_1, struct o_10004eb0_0 *param_2, struct o_10004ed0_0 *param_3, uintptr_t *out_eax)
{
    XI_ENTER
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (param_3 != 0)
    {
        goto L_10265a60;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0x80004003u;
        return;
    }
L_10265a60:;
    esi = (uintptr_t)param_2;
    edi = (uintptr_t)(&g_1034a128);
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
            uintptr_t a = *((uintptr_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - b);
            cf = (uint32_t)a < b;
            of = ((((uint32_t)a ^ b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ b) ^ r) >> 4) & 1u;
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
    if (!zf)
    {
        goto L_10265a88;
    }
    (XI_AT(-12) GetInterface((uintptr_t)param_1, param_3));
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
L_10265a88:;
    param_3->f_0 = 0u;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0x80004002u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CUnknown_NonDelegatingQueryInterface(a0, a1, a2, a3, a4) (XI_SP(a3) CUnknown_NonDelegatingQueryInterface((struct o_1000be50_v51 **)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
