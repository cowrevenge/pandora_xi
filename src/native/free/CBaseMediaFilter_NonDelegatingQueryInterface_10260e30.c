/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260e30 */
#define XI_TYPED
#include "CBaseMediaFilter_NonDelegatingQueryInterface_10260e30.h"
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

uint32_t CBaseMediaFilter_NonDelegatingQueryInterface(struct o_10260e30_0 *arg1, struct o_10004eb0_0 *arg3, uint32_t in_df, uint32_t arg_0x4, struct o_10004eb0_0 *arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t zf;
    t1 = arg_0x8;
    esi = (uintptr_t)t1;
    edi = (uintptr_t)(&g_1033e928);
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
        goto L_10260e75;
    }
    if (arg1 == 0)
    {
        goto L_10260e63;
    }
    *out_eax = (uintptr_t)(&arg1->f_c);
    t2 = (XI_AT(-20) GetInterface((uintptr_t)(&arg1->f_c), (struct o_10004ed0_0 *)arg3));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
L_10260e63:;
    *out_eax = 0u;
    t6 = (XI_AT(-20) GetInterface(0u, (struct o_10004ed0_0 *)arg3));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return t6;
L_10260e75:;
    esi = (uintptr_t)eax;
    edi = (uintptr_t)(&g_1034a158);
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
        goto L_10260ea2;
    }
    if (arg1 == 0)
    {
        goto L_10260e63;
    }
    *out_eax = (uintptr_t)(&arg1->f_c);
    t4 = (XI_AT(-20) GetInterface((uintptr_t)(&arg1->f_c), (struct o_10004ed0_0 *)arg3));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    return t4;
L_10260ea2:;
    arg_0x8 = eax;
    *out_edx = 0u;
    return ((XI_AT(0) CUnknown_NonDelegatingQueryInterface((struct o_1000be50_v51 **)arg1, arg_0x8, (struct o_10004ed0_0 *)arg3, &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseMediaFilter_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) CBaseMediaFilter_NonDelegatingQueryInterface((struct o_10260e30_0 *)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (a2), (a4), (struct o_10004eb0_0 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
