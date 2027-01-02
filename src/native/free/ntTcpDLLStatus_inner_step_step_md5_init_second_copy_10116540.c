/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116540 */
#define XI_TYPED
#include "ntTcpDLLStatus_inner_step_step_md5_init_second_copy_10116540.h"
#include "md5_final_copy_digest_100d7560.h"
#include "md5_init_second_copy_100d7420.h"
#include "md5_update_second_copy_100d7450.h"

uint32_t ntTcpDLLStatus_inner_step_step_md5_init_second_copy(uint32_t pnx_entry, struct o_10116540_1 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-104)))
#define l_58 (*(struct o_10116540_v79 *)(uintptr_t)(xi_my + (-88)))
#else
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100be760_v3108 l_68;
    struct o_10116540_v79 l_58;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t loc_7c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_7c.f_0;
            *out_esi = l_7c.f_0;
            goto E_1011655c;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_7c.f_0;
            *out_esi = l_7c.f_0;
            goto E_10116565;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101165e0;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101165e7;
        case 5:
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_7c = l_7c.f_0;
            goto E_101165ea;
        default:
            break;
    }
    l_7c.f_0 = in_esi;
    if ((uint32_t)arg1->f_0 > 0xfc0u)
    {
        loc_7c = in_esi;
        goto L_101165ea;
    }
    ecx = arg1->f_0;
E_1011655c:;
    if ((uint32_t)ecx < 0x1cu)
    {
        loc_7c = in_esi;
        goto L_101165ea;
    }
E_10116565:;
    l_80.f_0 = in_ebx;
    l_84.f_0 = in_ebp;
    l_88.f_0 = in_edi;
    t1 = (uint32_t)arg1->f_14;
    l_70.f_0 = t1;
    t2 = (uint32_t)arg1->f_18;
    t3 = arg1->f_c;
    t4 = arg1->f_10;
    arg1->f_c = 0u;
    l_6c.f_0 = t2;
    arg1->f_10 = 0u;
    l_8c.f_0 = (uintptr_t)(&l_58);
    arg1->f_14 = 0u;
    arg1->f_18 = 0u;
    *out_edx = (uintptr_t)(&l_58);
    (md5_init_second_copy((struct o_100d7420_0 *)(&l_58), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t5 = (*out_edx);
    l_90.f_0 = arg1->f_0;
    l_94.f_0 = (uintptr_t)arg1;
    l_98.f_0 = (uintptr_t)(&l_58);
    *out_ecx = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = reg_eax;
        (md5_update_second_copy_100d7450((*out_ebx), (*out_esi), (*out_edi), (uint32_t)(*out_ebp), (struct o_100d7450_4 *)(&l_58), (struct o_100d7450_5 *)arg1, arg1->f_0, in_df, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    l_9c.f_0 = (uintptr_t)(&l_58);
    l_a0.f_0 = (uintptr_t)(&l_68);
    {
        l_98.f_0 = (uintptr_t)(&l_58);
        l_94.f_0 = (uintptr_t)arg1;
        (XI_AT(-164) md5_final_copy_digest((struct o_1001b990_1 *)(&l_68), (struct o_100d7560_1 *)(&l_58), reg_eax, out_ecx, out_edx));
    }
    t7 = l_6c.f_0;
    t8 = l_70.f_0;
    arg1->f_c = t3;
    arg1->f_10 = t4;
    arg1->f_14 = t8;
    arg1->f_18 = t7;
    esi = (uintptr_t)(&l_68);
    edi = (uintptr_t)(&arg1->f_c);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uintptr_t a = *((uintptr_t *)esi);
            uintptr_t b = *((uintptr_t *)edi);
            uint32_t r = (uint32_t)((uint32_t)a - (uint32_t)b);
            cf = (uint32_t)a < (uint32_t)b;
            of = ((((uint32_t)a ^ (uint32_t)b) & ((uint32_t)a ^ r)) >> 31) & 1u;
            af = ((((uint32_t)a ^ (uint32_t)b) ^ r) >> 4) & 1u;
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
        eax = t7;
        goto L_101165e7;
    }
E_101165e0:;
    *out_ebx = in_ebx;
    *out_esi = l_7c.f_0;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101165e7:;
E_101165e7:;
    loc_7c = l_7c.f_0;
L_101165ea:;
E_101165ea:;
    *out_ebx = in_ebx;
    *out_esi = loc_7c;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
}

#undef l_58
#undef l_68
#undef l_6c
#undef l_70
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLStatus_inner_step_step_md5_init_second_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a18) ntTcpDLLStatus_inner_step_step_md5_init_second_copy(((a0) == 0x1011655cu ? 1u : (a0) == 0x10116565u ? 2u : (a0) == 0x101165e0u ? 3u : (a0) == 0x101165e7u ? 4u : (a0) == 0x101165eau ? 5u : 0u), (struct o_10116540_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
