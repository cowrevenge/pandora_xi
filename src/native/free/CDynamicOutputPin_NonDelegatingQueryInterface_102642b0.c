/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102642b0 */
#define XI_TYPED
#include "CDynamicOutputPin_NonDelegatingQueryInterface_102642b0.h"
#include "CBasePin_NonDelegatingQueryInterface_102625c0.h"
#include "GetInterface_10265b00.h"

uintptr_t CDynamicOutputPin_NonDelegatingQueryInterface(uint32_t arg1, uintptr_t *arg3, uint32_t in_df, uint32_t in_eax, struct o_1000be50_v51 **arg_0x4, uintptr_t *arg_0x8, uintptr_t *arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax = in_eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    t1 = arg_0x8;
    esi = (uintptr_t)t1;
    edi = (uintptr_t)(&g_1033e2a8);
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
        eax = (uintptr_t)t1;
        goto L_102642f5;
    }
    if (arg1 == 0u)
    {
        goto L_102642e5;
    }
    t2 = (XI_AT(-12) GetInterface(arg1 + 0xa0u, arg3));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return eax;
L_102642e5:;
    t4 = (XI_AT(-12) GetInterface(0u, arg3));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return eax;
L_102642f5:;
    arg_0x8 = ((uintptr_t *)eax);
    *out_edx = 0u;
    (XI_AT(0) CBasePin_NonDelegatingQueryInterface((uintptr_t)arg_0x4, arg_0xc, in_df, arg_0x4, arg_0x8, arg_0xc, &pnx_callee_eax, out_ecx, out_edx));
    return (uintptr_t)((uintptr_t *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CDynamicOutputPin_NonDelegatingQueryInterface((a0), (uintptr_t *)(uintptr_t)(a1), (a2), (a3), (struct o_1000be50_v51 **)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
