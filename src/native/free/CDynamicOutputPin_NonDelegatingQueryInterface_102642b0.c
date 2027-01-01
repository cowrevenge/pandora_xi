/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102642b0 */
#define XI_TYPED
#include "CDynamicOutputPin_NonDelegatingQueryInterface_102642b0.h"
#include "CBasePin_NonDelegatingQueryInterface_102625c0.h"
#include "GetInterface_10265b00.h"

uint32_t CDynamicOutputPin_NonDelegatingQueryInterface(struct o_102642b0_0 *arg1, struct o_10004eb0_0 *arg3, uint32_t in_df, uint32_t in_eax, uint32_t arg_0x4, struct o_10004eb0_0 *arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t af;
    uint32_t cf;
    struct o_10004eb0_0 *eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10004eb0_0 *t1;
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
        eax = t1;
        goto L_102642f5;
    }
    if (arg1 == 0)
    {
        goto L_102642e5;
    }
    t2 = (XI_AT(-12) GetInterface((uintptr_t)(&arg1->f_a0), (struct o_10004ed0_0 *)arg3));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
L_102642e5:;
    t4 = (XI_AT(-12) GetInterface(0u, (struct o_10004ed0_0 *)arg3));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
L_102642f5:;
    arg_0x8 = eax;
    *out_edx = 0u;
    return ((XI_AT(0) CBasePin_NonDelegatingQueryInterface((uintptr_t)arg1, arg3, in_df, (struct o_1000be50_v51 **)arg1, arg_0x8, arg3, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) CDynamicOutputPin_NonDelegatingQueryInterface((struct o_102642b0_0 *)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (a2), (a3), (a5), (struct o_10004eb0_0 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
