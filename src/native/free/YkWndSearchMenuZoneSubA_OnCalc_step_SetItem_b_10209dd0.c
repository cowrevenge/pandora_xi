/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209dd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_b_10209dd0.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step_100a3500.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "ntGameTimeGet_101039e0.h"
#include "operator_delete_10311bf0.h"
#include "xiGetTime_100dbe10.h"

void YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_b(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10209c40_v59 *t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10001520_v178 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_101491a0_v514 *t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    void *t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10209de4;
        case 2:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10209df4;
        case 3:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e00;
        case 4:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e07;
        case 5:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e13;
        case 6:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e25;
        case 7:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e38;
        case 8:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e3a;
        case 9:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e47;
        case 10:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e4b;
        case 11:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e4d;
        case 12:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e50;
        case 13:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e55;
        case 14:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e65;
        case 15:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e78;
        case 16:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209e89;
        case 17:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209f49;
        case 18:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebx = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_c.f_0;
            goto E_10209f5a;
        case 19:
            eax = (uintptr_t)((struct o_10001520_v178 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10209f72;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        loc_4 = self;
    }
    else
    {
        eax = g_104dfd98;
    E_10209de4:;
        *out_esi = 0u;
        (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, in_edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if (((struct o_10209c40_0 *)self)->f_58 == 0)
        {
            ecx = t1;
            edx = t2;
        }
        else
        {
            eax = ((struct o_10209c40_0 *)self)->f_58;
            ecx = t1;
            edx = t2;
        E_10209df4:;
            (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ((struct o_10209c40_0 *)self)->f_58 = 0u;
            ecx = t3;
            edx = t4;
        }
    E_10209e00:;
        if (((struct o_10209c40_0 *)self)->f_5c != 0)
        {
            eax = ((struct o_10209c40_0 *)self)->f_5c;
        E_10209e07:;
            (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ((struct o_10209c40_0 *)self)->f_5c = 0u;
            ecx = t5;
            edx = t6;
        }
    E_10209e13:;
        t7 = ((struct o_10209c40_0 *)self)->f_58;
        ((struct o_10209c40_0 *)self)->f_52 = (uint16_t)0x64u;
        if (t7 != 0)
        {
            eax = t7;
            edi = 0x64u;
        }
        else
        {
            eax = t7;
        E_10209e25:;
            *out_eax = eax;
            {
                l_14.f_0 = in_edi;
                l_10.f_0 = in_ebx;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t8 = (XI_AT(-28) Allocator_Generic(XI_ROOM(0x20d0u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t9 = (*out_ecx);
            t10 = (uint32_t)(*out_edx);
            if (t8 == 0)
            {
                eax = t8;
                ecx = t9;
                edx = t10;
            E_10209e4b:;
                ebx = 0u;
                edi = 0x64u;
            }
            else
            {
                eax = t8;
                edx = t10;
                ebx = t8;
            E_10209e38:;
                esi = ebx;
                edi = 0x64u;
            L_10209e3a:;
            E_10209e3a:;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors((struct o_101f4af0_0 *)esi, out_edx);
                t12 = (*out_ecx);
                t13 = (uint32_t)(*out_edx);
                if (((uint32_t)edi) != 1u)
                {
                    eax = t11;
                    edx = t13;
                    esi = (uint32_t)esi + 0x54u;
                    edi = ((uint32_t)edi) - 1u;
                    goto L_10209e3a;
                }
                eax = t11;
                ecx = t12;
                edx = t13;
                edi = ((uint32_t)edi) - 1u;
            E_10209e47:;
            }
        E_10209e4d:;
            ((struct o_10209c40_0 *)self)->f_58 = ebx;
        }
    E_10209e50:;
        if (((struct o_10209c40_0 *)self)->f_5c == 0)
        {
        E_10209e55:;
            *out_eax = eax;
            {
                l_14.f_0 = in_edi;
                l_10.f_0 = in_ebx;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t14 = ((struct o_10209c40_v59 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0xe10u), &pnx_callee_eax, out_ecx, out_edx)));
            }
            t15 = (*out_ecx);
            t16 = (uint32_t)(*out_edx);
            ((struct o_10209c40_0 *)self)->f_5c = (uintptr_t)t14;
            eax = (uintptr_t)t14;
            ecx = t15;
            edx = t16;
        }
    E_10209e65:;
        t17 = ((struct o_10209c40_0 *)self)->f_52;
        ((struct o_10209c40_0 *)self)->f_54 = (uint16_t)0u;
        if (((int16_t)t17) <= 0)
        {
            esi = 0u;
            loc_4 = 0u;
            goto L_10209f5a;
        }
        esi = 0u;
        loc_4 = 0u;
    L_10209e78:;
    E_10209e78:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t18 = YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_shared_step((uint32_t)esi);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0)
        {
            ecx = t19;
            edx = t20;
        }
        else
        {
            eax = (uintptr_t)t18;
        E_10209e89:;
            esi = (uintptr_t)((struct o_10001520_v178 *)eax);
            edi = (uintptr_t)(((unsigned char *)(((struct o_10209c40_0 *)self)->f_5c) + ((int32_t)((uint32_t)((int16_t)((struct o_10209c40_0 *)self)->f_54))) * XI_BY(36, 40)));
            ecx = 9u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            t21 = (((((int32_t)(*(uint8_t *)((unsigned char *)(((struct o_10209c40_0 *)self)->f_5c) + XI_BY(0x20, 0x24) + ((int32_t)((uint32_t)((int16_t)((struct o_10209c40_0 *)self)->f_54))) * XI_BY(36, 40)))) > 10) - 1u) & 0x101010u) - 0x7f8f8f90u;
            t22 = *(uint8_t *)((unsigned char *)(((struct o_10209c40_0 *)self)->f_5c) + XI_BY(0x20, 0x24) + ((int32_t)((uint32_t)((int16_t)((struct o_10209c40_0 *)self)->f_54))) * XI_BY(36, 40));
            t23 = (struct o_101491a0_v514 *)XI_NARROW((uint32_t)((struct o_10209c40_0 *)self)->f_58 + (((uint32_t)((int16_t)((struct o_10209c40_0 *)self)->f_54)) * 0x54u));
            *out_eax = t22;
            t24 = ((struct o_10209c40_0 *)self)->f_5c;
            t25 = ((struct o_10209c40_0 *)self)->f_54;
            t26 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t23, t21, 0u, 7u, t22, t24, out_edx);
            t27 = (*out_edx);
            t28 = (uintptr_t)(((unsigned char *)t24 + ((int32_t)((uint32_t)((int16_t)t25))) * XI_BY(36, 40)));
            t29 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t23, 0x80808080u, 1u, 0x25u, t28, t27, out_edx);
            t30 = ((struct o_100108b0_v501 *)t28)->f_18 + 1u;
            t31 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t23, 0x80808080u, 2u, 8u, t30, t30, out_edx);
            t32 = (*out_edx);
            t33 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)t23, 0x80808080u, 3u, 0x18u, t28, t32, out_edx);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            *out_ecx = t34;
            *out_edx = t35;
            {
                l_18.f_0 = 0x80808080u;
                pnx_callee_eax = (*out_eax);
                t36 = ((XI_AT(-28) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t37 = ((void *)(*out_ecx));
            t38 = (uint32_t)(*out_edx);
            *out_edx = t38;
            t39 = ((struct o_100108b0_v501 *)t28)->f_1c;
            t40 = (XI_AT(-28) xiGetTime(0u, t37, (*out_edx), out_ecx, out_edx));
            t41 = (*out_edx);
            t42 = (t39 + (uint32_t)t40) - (uint32_t)t36;
            YkWndListItem_Set((struct o_101f4b20_0 *)t23, 0x80808080u, 4u, 5u, t42, t41, out_edx);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            t23->f_48 = t28;
            ((struct o_10209c40_0 *)self)->f_54 = (uint16_t)((uint16_t)(((struct o_10209c40_0 *)self)->f_54 + 1u));
            ecx = t43;
            edx = t44;
            esi = (uint32_t)loc_4;
            edi = (uintptr_t)t23;
        }
    E_10209f49:;
        if (((int32_t)(((uint32_t)esi) + 1u)) < ((int16_t)((struct o_10209c40_0 *)self)->f_52))
        {
            eax = (uint32_t)((int16_t)((struct o_10209c40_0 *)self)->f_52);
            loc_4 = ((uint32_t)esi) + 1u;
            esi = ((uint32_t)esi) + 1u;
            goto L_10209e78;
        }
        eax = (uint32_t)((int16_t)((struct o_10209c40_0 *)self)->f_52);
        loc_4 = ((uint32_t)esi) + 1u;
        esi = ((uint32_t)esi) + 1u;
    L_10209f5a:;
    E_10209f5a:;
        t45 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10209c40_0 *)self)->f_54;
        t46 = ((struct o_10209c40_0 *)self)->f_58;
        *out_esi = (uint32_t)esi;
        *out_edi = edi;
        (XI_AT(-36) YkWndList_SetItem((struct o_101f7020_0 *)self, t46, t45, 1u, t46, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        ((struct o_10209c40_0 *)self)->f_51 = (uint8_t)0u;
    }
E_10209f72:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) YkWndSearchMenuZoneSubA_OnCalc_step_SetItem_b(((a0) == 0x10209de4u ? 1u : (a0) == 0x10209df4u ? 2u : (a0) == 0x10209e00u ? 3u : (a0) == 0x10209e07u ? 4u : (a0) == 0x10209e13u ? 5u : (a0) == 0x10209e25u ? 6u : (a0) == 0x10209e38u ? 7u : (a0) == 0x10209e3au ? 8u : (a0) == 0x10209e47u ? 9u : (a0) == 0x10209e4bu ? 10u : (a0) == 0x10209e4du ? 11u : (a0) == 0x10209e50u ? 12u : (a0) == 0x10209e55u ? 13u : (a0) == 0x10209e65u ? 14u : (a0) == 0x10209e78u ? 15u : (a0) == 0x10209e89u ? 16u : (a0) == 0x10209f49u ? 17u : (a0) == 0x10209f5au ? 18u : (a0) == 0x10209f72u ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
