/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100543a0 */
#define XI_TYPED
#include "CMoSchedularTask_do_Stop_100543a0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmGenerater_Stop_100538e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"

void CMoSchedularTask_do_Stop(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100543a0_11 *machine_esi, struct o_100543a0_13 *arg_0x4, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t pf;
    uint32_t sf;
    struct o_100543a0_13 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100543b5;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100543bd;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100543c7;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100543ce;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100543d8;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100543e0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100543e7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100543ef;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((uintptr_t *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100543fe;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = (uintptr_t)self;
    t1 = arg_0x4;
    l_8.f_0 = 0u;
    *out_edx = in_edx;
    t2 = (XI_AT(-12) YmGenerater_Stop(0u, (uintptr_t)t1, 0u, (uintptr_t)(&l_8), reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), in_fswx, reg_ebp, reg_edi, (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    esi = (uintptr_t)t1;
E_100543b5:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_AT(-8) YmAttachments_YmAttachments_are_both_valid((struct o_1003b690_0 *)(&((struct o_100543a0_v91 *)esi)->a_0[12]), (*out_edx), out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100543bd:;
    if (((struct o_100543a0_v97 *)esi)->f_a8 != 0)
    {
        ecx = (uintptr_t)((struct o_100543a0_v97 *)esi)->f_a8;
    E_100543c7:;
        l_8.f_0 = 1u;
        *out_eax = *((uintptr_t *)ecx);
        *out_edx = edx;
        t6 = *((uintptr_t *)ecx);
        t7 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    E_100543ce:;
        ((struct o_100543a0_v107 *)esi)->f_a8 = 0u;
    }
E_100543d8:;
    t9 = ((struct o_100543a0_v108 *)esi)->f_18_2;
    if ((t9 & 0x7fffu) == 0u)
    {
        pf = PARITY((uint8_t)t9);
        zf = (t9 & 0x7fffu) == 0u;
        sf = ((int16_t)(t9 & 0x7fffu)) < 0;
        goto L_100543ef;
    }
L_100543e0:;
E_100543e0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_100543a0_v108 *)esi), reg_edi, (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_100543e7:;
    t12 = ((struct o_100543a0_v108 *)esi)->f_18_2;
    if ((t12 & 0x7fffu) != 0u)
    {
        goto L_100543e0;
    }
    pf = PARITY((uint8_t)t12);
    zf = (t12 & 0x7fffu) == 0u;
    sf = ((int16_t)(t12 & 0x7fffu)) < 0;
L_100543ef:;
E_100543ef:;
    t13 = ((struct o_10028850_v123 *)esi)->f_14;
    l_8.f_0 = t13;
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-12) YmResourceFile_fn_10073b20(0u, t13, reg_edi, (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_100543fe:;
    *out_esi = l_4.f_0;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_do_Stop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a12) CMoSchedularTask_do_Stop(((a0) == 0x100543b5u ? 1u : (a0) == 0x100543bdu ? 2u : (a0) == 0x100543c7u ? 3u : (a0) == 0x100543ceu ? 4u : (a0) == 0x100543d8u ? 5u : (a0) == 0x100543e0u ? 6u : (a0) == 0x100543e7u ? 7u : (a0) == 0x100543efu ? 8u : (a0) == 0x100543feu ? 9u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (struct o_100543a0_11 *)(uintptr_t)(a11), (struct o_100543a0_13 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
