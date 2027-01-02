/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ce60 */
#define XI_TYPED
#include "DrawMagicList_1022ce60.h"
#include "CheckUse_i_1022cf30.h"
#include "DrawAbilityList_do_config_flag_get_10220d40.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "menu_miss00_fn_1022c730_1022c730.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

uintptr_t DrawMagicList(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_1022ce60_4 *arg1, uintptr_t arg3, uint32_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100991f0_r *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100991f0_r *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ce71;
        case 2:
            eax = (uintptr_t)((struct o_100991f0_r *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ce9f;
        case 3:
            eax = (uintptr_t)((struct o_100991f0_r *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ceac;
        case 4:
            eax = (uintptr_t)((struct o_100991f0_r *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ceb8;
        case 5:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cec3;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cec9;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cece;
        case 8:
            eax = (uintptr_t)((struct o_100991f0_r *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022ceda;
        case 9:
            eax = (uintptr_t)((struct o_100991f0_r *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf18;
        case 10:
            eax = (uintptr_t)((struct o_100991f0_r *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf2a;
        default:
            break;
    }
E_1022ce60:;
    if (g_10667a74 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = g_10667a74;
    E_1022ce71:;
        *out_eax = arg5;
        *out_edx = in_edx;
        t1 = (menu_miss00_fn_1022c730((struct o_1022c690_0 *)arg1, arg5, out_eax), (*out_eax));
        t2 = (*out_edx);
        *out_eax = (uint32_t)t1 * 5u;
        *out_ecx = (uint32_t)t1 * 0x19u;
        *out_edx = t2;
        t3 = (menu_sortyn_fn_102225f0(2u, out_eax), ((struct o_100991f0_r *)(*out_eax)));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (arg6 == (uintptr_t)t3)
        {
            edx = t5;
            ebx = arg6;
            esi = t1;
            edi = (uint32_t)edi + ((uint32_t)t1 * 0x64u);
        }
        else
        {
            eax = (uintptr_t)t3;
            ecx = t4;
            edx = t5;
            esi = t1;
            edi = (uint32_t)edi + ((uint32_t)t1 * 0x64u);
        E_1022ce9f:;
            *out_ebp = (uintptr_t)arg1;
            *out_eax = (uintptr_t)((struct o_100991f0_r *)eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t6 = (uint32_t)(XI_AT(-24) CheckUse_i(0u, esi, edi, edx, esi, ebx, edi, esi, esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (t6 == 0u)
            {
                edx = t8;
                ebx = arg6;
            }
            else
            {
                eax = t6;
                ecx = t7;
                edx = t8;
            E_1022ceac:;
                *out_eax = eax;
                *out_edx = edx;
                t9 = (menu_sortyn_fn_102225f0(1u, out_eax), (*out_eax));
                t10 = (*out_edx);
                edx = t10;
                ebx = t9;
            }
        }
    E_1022ceb8:;
        if (arg1->f_30 == arg5)
        {
            eax = arg5;
            ecx = arg1->f_30;
        }
        else
        {
            ecx = arg1->f_30;
        E_1022cec3:;
            if (arg1->f_6c != 2u)
            {
                eax = arg5;
            }
            else
            {
            E_1022cec9:;
                if (arg1->f_70 != arg5)
                {
                    eax = arg5;
                }
                else
                {
                E_1022cece:;
                    *out_eax = arg5;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t11 = (menu_sortyn_fn_102225f0(3u, out_eax), (*out_eax));
                    t12 = (*out_ecx);
                    t13 = (*out_edx);
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    ebx = t11;
                }
            }
        }
    E_1022ceda:;
        t14 = ((XI_AT(-32) XiAtelMess_fn_1022bda0(out_eax, out_ecx, out_edx)), (*out_eax));
        t15 = (*out_edx);
        t16 = (MenuPanels_GetRowFirstCell(t14, esi, out_eax, out_ecx, out_edx), (*out_eax));
        t17 = (*out_ecx);
        *out_edx = (uint32_t)arg3 + 0x12u;
        XI_CALL_AT(-24, (uintptr_t)c_10129f00, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)arg3 + 0x12u))), (uintptr_t)arg4, (uintptr_t)t16);
        t18 = (uint32_t)(*out_edx);
        t19 = ((struct o_1022ce60_v157 *)edi)->f_42;
        t20 = ((struct o_1022ce60_v157 *)edi)->f_40;
        *out_eax = t19;
        *out_edx = t18;
        t21 = (DrawAbilityList_do_config_flag_get(t20, t19, out_eax, out_ecx, out_edx), (*out_eax));
        t22 = (uint32_t)(*out_edx);
        if (t21 == 0)
        {
            eax = t21;
            edx = t22;
        }
        else
        {
            eax = t21;
            edx = t22;
        E_1022cf18:;
            *out_eax = eax;
            *out_edx = edx;
            t23 = (XI_AT(-36) YmMenuShape_Draw(0u, eax, 0u, arg3, arg4, 0x80808080u, 0u, ebx, edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t24 = (*out_edx);
            eax = t23;
            edx = t24;
        }
    }
E_1022cf2a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DrawMagicList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) DrawMagicList(((a0) == 0x1022ce71u ? 1u : (a0) == 0x1022ce9fu ? 2u : (a0) == 0x1022ceacu ? 3u : (a0) == 0x1022ceb8u ? 4u : (a0) == 0x1022cec3u ? 5u : (a0) == 0x1022cec9u ? 6u : (a0) == 0x1022ceceu ? 7u : (a0) == 0x1022cedau ? 8u : (a0) == 0x1022cf18u ? 9u : (a0) == 0x1022cf2au ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1022ce60_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
