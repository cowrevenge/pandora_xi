/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f8a0 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level_1020f8a0.h"
#include "YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step_100a3540.h"
#include "get_job_level_100f0fb0.h"

uintptr_t YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(uint32_t pnx_entry, uintptr_t *arg1, uint32_t in_cf, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, struct x_XiDateTime *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t loc_8;
    int64_t q1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f8af;
        case 2:
            eax = (*out_eax);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f8b4;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f8cd;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f8df;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f8e6;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f8f2;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f8fd;
        case 8:
            eax = (*out_eax);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f909;
        case 9:
            eax = (*out_eax);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f90e;
        case 10:
            eax = (*out_eax);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f913;
        case 11:
            eax = (*out_eax);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f91b;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1020f921;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f946;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f94d;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1020f94f;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1020f954;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if ((uint32_t)(*arg1) < 0x30u)
    {
        eax = *arg1;
        goto L_1020f909;
    }
    eax = *arg1;
E_1020f8af:;
    if ((uint32_t)eax > 0x3au)
    {
        goto L_1020f909;
    }
E_1020f8b4:;
    q1 = (uint64_t)cow_mulu(0x51eb851fu, (uint32_t)(*((uintptr_t *)arg_0x8)));
    t2 = cow_qhi(q1) >> 5u;
    t3 = arg_0x8;
    *((uintptr_t *)t3) = t2;
    if ((cow_qhi(q1) >> 5u) <= 1u)
    {
        esi = 0u;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_1020f954;
    }
    edx = t2;
    edi = t3;
E_1020f8cd:;
    l_c.f_0 = (uintptr_t)(&arg_at_8);
    l_10.f_0 = *arg1;
    *out_eax = (uintptr_t)(&arg_at_8);
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        t4 = YkWndShopBuyCtrl_add_row_step_get_job_level_inner_step(*arg1, (uint32_t *)(&arg_at_8), &pnx_callee_eax);
    }
    eax = t4;
E_1020f8df:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1020f8f2;
    }
E_1020f8e6:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return 0x80404040u;
L_1020f8f2:;
E_1020f8f2:;
    if ((uint32_t)arg_0x8 >= ((uint32_t)((struct o_10004ed0_0 *)edi)->f_0 - 1u))
    {
        esi = 0x80808080u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_1020f954;
    }
E_1020f8fd:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return 0x80404040u;
L_1020f909:;
E_1020f909:;
    if ((uint32_t)eax < 0x40u)
    {
        goto L_1020f946;
    }
E_1020f90e:;
    if ((uint32_t)eax > 0x57u)
    {
        goto L_1020f946;
    }
E_1020f913:;
    if (((int32_t)((uint32_t)eax - 0x40u)) <= 1)
    {
        esi = 0u;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_1020f954;
    }
    eax = (uint32_t)eax - 0x40u;
E_1020f91b:;
    l_c.f_0 = eax;
    *out_eax = eax;
    t5 = get_job_level(eax, (*out_eax));
    eax = t5;
E_1020f921:;
    t6 = ((-(((uint8_t)eax) < (uint32_t)(*((uintptr_t *)arg_0x8)))) & 0xffbfbfc0u) - 0x7f7f7f80u;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return t6;
L_1020f946:;
E_1020f946:;
    if ((uint32_t)eax < 0x80u)
    {
        esi = 0u;
        loc_4 = in_esi;
        loc_8 = in_edi;
    }
    else
    {
        cf = (uint32_t)eax < 0x80u;
        zf = eax == 0x80u;
    E_1020f94d:;
        if (!cf && !zf)
        {
            esi = 0u;
            loc_4 = in_esi;
            loc_8 = in_edi;
        }
        else
        {
        E_1020f94f:;
            esi = 0x80808080u;
            loc_4 = in_esi;
            loc_8 = in_edi;
        }
    }
L_1020f954:;
E_1020f954:;
    *out_esi = loc_4;
    *out_edi = loc_8;
    return esi;
}

#undef arg_at_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(((a0) == 0x1020f8afu ? 1u : (a0) == 0x1020f8b4u ? 2u : (a0) == 0x1020f8cdu ? 3u : (a0) == 0x1020f8dfu ? 4u : (a0) == 0x1020f8e6u ? 5u : (a0) == 0x1020f8f2u ? 6u : (a0) == 0x1020f8fdu ? 7u : (a0) == 0x1020f909u ? 8u : (a0) == 0x1020f90eu ? 9u : (a0) == 0x1020f913u ? 10u : (a0) == 0x1020f91bu ? 11u : (a0) == 0x1020f921u ? 12u : (a0) == 0x1020f946u ? 13u : (a0) == 0x1020f94du ? 14u : (a0) == 0x1020f94fu ? 15u : (a0) == 0x1020f954u ? 16u : 0u), (uintptr_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct x_XiDateTime *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
