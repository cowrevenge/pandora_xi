/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267240 */
#define XI_TYPED
#include "CPosPassThru_NonDelegatingQueryInterface_10267240.h"
#include "CUnknown_NonDelegatingQueryInterface_10265a50.h"
#include "GetInterface_10265b00.h"

uint32_t CPosPassThru_NonDelegatingQueryInterface(uint32_t pnx_entry, struct o_1000be50_v51 **arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, struct o_10004eb0_0 *arg_0x8, struct o_10004eb0_0 *arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10004eb0_0 *t1;
    uint32_t t2;
    struct o_10004eb0_0 *t3;
    struct o_10004eb0_0 *t4;
    struct o_10004eb0_0 *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10004eb0_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10004eb0_0 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10267030;
        case 2:
            eax = (uintptr_t)((struct o_10004eb0_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026704a;
        case 3:
            eax = (uintptr_t)((struct o_10004eb0_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026705f;
        case 4:
            eax = (uintptr_t)((struct o_10004eb0_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10267248;
        case 5:
            eax = (uintptr_t)((struct o_10004eb0_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10004eb0_0 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10267250;
        case 6:
            eax = (uintptr_t)((struct o_10004eb0_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10004eb0_0 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10267272;
        case 7:
            eax = (uintptr_t)((struct o_10004eb0_0 *)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10004eb0_0 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10267283;
        default:
            break;
    }
    if (arg_0xc != 0)
    {
        eax = (uintptr_t)arg_0xc;
        goto L_10267250;
    }
E_10267248:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x80004003u;
L_10267030:;
E_10267030:;
    t4 = arg_0x8;
    esi = (uintptr_t)t4;
    edi = (uintptr_t)(&g_1033eeb8);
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
        eax = (uintptr_t)t4;
        goto L_1026705f;
    }
E_1026704a:;
    t5 = arg_0xc;
    *out_eax = (uintptr_t)t5;
    t6 = (XI_AT(-12) GetInterface((uintptr_t)(((struct o_n18703 *)((unsigned char *)arg1 - XI_BY(4, 8)))), (struct o_10004ed0_0 *)t5));
    t7 = (uintptr_t)((struct o_10004eb0_0 *)(*out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_1026705f:;
E_1026705f:;
    arg_0x8 = ((struct o_10004eb0_0 *)eax);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = 0u;
    return ((XI_AT(0) CUnknown_NonDelegatingQueryInterface(arg1, arg_0x8, (struct o_10004ed0_0 *)arg_0xc, &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
L_10267250:;
E_10267250:;
    t1 = arg_0x8;
    ((struct o_10004ed0_0 *)eax)->f_0 = 0u;
    esi = (uintptr_t)t1;
    edi = (uintptr_t)(&g_1033e878);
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
        edx = (uintptr_t)t1;
        goto L_10267283;
    }
    edx = (uintptr_t)t1;
E_10267272:;
    *out_eax = (uintptr_t)(((struct o_n18704 *)((unsigned char *)arg1 - XI_BY(8, 12))));
    t2 = (XI_AT(-12) GetInterface((uintptr_t)(((struct o_n18704 *)((unsigned char *)arg1 - XI_BY(8, 12)))), (struct o_10004ed0_0 *)((struct o_10004eb0_0 *)eax)));
    t3 = ((struct o_10004eb0_0 *)(*out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t3;
    return t2;
L_10267283:;
E_10267283:;
    arg_0xc = ((struct o_10004eb0_0 *)eax);
    arg_0x8 = ((struct o_10004eb0_0 *)edx);
    goto L_10267030;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CPosPassThru_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a15) CPosPassThru_NonDelegatingQueryInterface(((a0) == 0x10267030u ? 1u : (a0) == 0x1026704au ? 2u : (a0) == 0x1026705fu ? 3u : (a0) == 0x10267248u ? 4u : (a0) == 0x10267250u ? 5u : (a0) == 0x10267272u ? 6u : (a0) == 0x10267283u ? 7u : 0u), (struct o_1000be50_v51 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a16), (struct o_10004eb0_0 *)(uintptr_t)(a17), (struct o_10004eb0_0 *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
