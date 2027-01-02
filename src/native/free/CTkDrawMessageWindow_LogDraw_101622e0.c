/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101622e0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_LogDraw_101622e0.h"
#include "CTkDrawMessageWindow_draw_row_101620f0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "Viewport_SetClipped_10162010.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "menu_query_fn_101620d0_101620d0.h"
#include "menu_restore_full_viewport_101620b0.h"

void CTkDrawMessageWindow_LogDraw(uint32_t pnx_entry, uintptr_t self, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#define arg_at_14 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (20)))
#define arg_at_18 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (24)))
#else
    struct o_10005a40_v6732 l_74;
    uint32_t l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
    struct o_10001520_v178 arg_at_4;
    struct x_XiDateTime arg_at_14;
    struct x_XiDateTime arg_at_18;
    arg_at_4.f_0_4 = (uint32_t)arg1;
    arg_at_14.tick_count = (uint32_t)arg5;
    arg_at_18.tick_count = (uint32_t)arg_0x18;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_10129290_0 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            self = l_c;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_101622fb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            self = l_c;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10162309;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            self = l_c;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1016231c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            self = l_c;
            *out_ebp = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10162331;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_10162339;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            self = l_c;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1016234a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_1016234d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10162367;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10162380;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1016239e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_101623a6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101623a8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_101623b0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_4 = l_4;
            goto E_101623ea;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            goto E_101623f6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10162412;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1016242f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10162433;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10162440;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10162446;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10162482;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10162491;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_8 = l_8;
            loc_4 = l_4;
            goto E_10162499;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            goto E_1016249e;
        default:
            break;
    }
    l_c = self;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((struct o_10001520_v99 *)g_104568fc)->f_8_1 == 0u)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1016249e;
    }
    eax = g_104568fc;
    ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_8_1;
E_101622fb:;
    if (((int16_t)((uint16_t)arg_0x10)) <= 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1016249e;
    }
    edx = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)arg_0x10);
E_10162309:;
    if (((uint32_t)arg1 >> 0x10u) == ((uint32_t)arg2 >> 0x10u))
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1016249e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint32_t)arg1 >> 0x10u);
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint32_t)arg2 >> 0x10u);
E_1016231c:;
    if (((int32_t)(((uint32_t)((int16_t)arg5)) + ((uint32_t)((int16_t)ecx)))) < ((int16_t)eax))
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1016249e;
    }
    eax = (uint32_t)((int16_t)eax);
    ecx = ((uint32_t)((int16_t)arg5)) + ((uint32_t)((int16_t)ecx));
E_10162331:;
    if (((uint32_t)arg_0x18) == 0u)
    {
        ebx = in_ebx;
        loc_c = self;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        esi = (uint32_t)arg_0x18;
    E_10162339:;
        arg_0x18 = arg3;
        if (((int16_t)edx) <= 0)
        {
            ecx = arg3;
            ebx = (uint32_t)((int16_t)edx);
            loc_c = self;
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        }
        else
        {
            ebx = (uint32_t)((int16_t)edx);
        E_1016234a:;
            ebp = 0u;
            edi = ((uint32_t)((int16_t)arg5)) - 0x10u;
            loc_c = self;
            loc_10 = in_ebx;
            loc_14 = in_ebp;
            loc_18 = in_esi;
            loc_1c = in_edi;
        L_1016234d:;
        E_1016234d:;
            l_20.f_0 = (uintptr_t)(&l_8);
            l_24.f_0 = (uintptr_t)(&arg_at_18);
            *out_edx = (uintptr_t)(&l_8);
            t1 = ((struct o_101622e0_v211 *)loc_c)->f_18;
            {
                pnx_callee_eax = (uintptr_t)(&arg_at_18);
                t2 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)t1, (struct o_100af180_3 *)(&arg_at_18), (struct o_10004ed0_0 *)(&l_8), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t3 = (*out_ecx);
            t4 = (*out_edx);
            if (t2 == 0u)
            {
                ecx = t3;
                edx = t4;
                goto L_101623a8;
            }
        E_10162367:;
            if ((((struct o_101622e0_v339 *)l_8)[21].f_0 & 0x40u) == 0u)
            {
                eax = (uint32_t)edi + ((uint32_t)((int16_t)((uint32_t)arg2 >> 0x10u)));
                ecx = ((uint32_t)((int16_t)arg1)) + 4u;
                edx = l_8;
            }
            else
            {
                eax = (uint32_t)edi + ((uint32_t)((int16_t)((uint32_t)arg2 >> 0x10u)));
            E_10162380:;
                l_20.f_0 = 0u;
                l_24.f_0 = 0u;
                l_28.f_0 = 0x80808080u;
                l_2c.f_0 = eax;
                t5 = ((((uint32_t)((int16_t)arg1)) + ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20))) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22))) + 4u;
                l_30.f_0 = t5;
                *out_eax = (uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22);
                *out_edx = t5;
                t6 = ((struct o_10018d00_v90 *)esi)->f_22;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t7 = (XI_AT(-52) YmMenuShape_Draw(0u, (uintptr_t)((struct o_10018d00_v90 *)esi), 0u, t5, eax, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t8 = (*out_ecx);
                t9 = (*out_edx);
                eax = t7;
                ecx = t8;
                edx = t9;
            }
        E_1016239e:;
            if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)ebx))
            {
                ebp = (uint32_t)ebp + 1u;
                edi = (uint32_t)edi - 0x10u;
                loc_c = l_c;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                goto L_1016234d;
            }
        E_101623a6:;
            loc_c = l_c;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    }
L_101623b0:;
E_101623b0:;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t10 = ((XI_AT(-32) menu_query_fn_101620d0(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    l_20.f_0 = arg2;
    l_24.f_0 = arg1;
    *out_ecx = arg2;
    *out_edx = arg1;
    (XI_AT(-40) Viewport_SetClipped(0u, arg1, arg2, in_df, (*out_eax), (*out_edi), (*out_esi), (*out_edi), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    arg_0x18 = arg3;
    l_8 = 0u;
    t13 = (uint32_t)((int16_t)((uint16_t)arg_0x10));
    l_4 = t13;
    if (((int16_t)((uint16_t)arg_0x10)) <= 0)
    {
        eax = t13;
        ecx = t11;
        edx = t12;
        goto L_10162499;
    }
    ebx = (uint32_t)ebx & 0xffffff00u;
    loc_4 = t13;
E_101623ea:;
    t14 = ((uint32_t)((int16_t)arg5)) - 0x10u;
    arg_0x10 = t14;
    loc_8 = 0u;
L_101623f6:;
E_101623f6:;
    l_20.f_0 = (uintptr_t)(&arg_at_14);
    l_24.f_0 = (uintptr_t)(&arg_at_18);
    *out_edx = (uintptr_t)(&arg_at_18);
    t15 = l_c;
    {
        pnx_callee_eax = t15;
        t16 = (CTkMsgWinData_CTkMsgWinData_GetPrevString((struct o_101292e0_0 *)((struct o_101622e0_1 *)t15)->f_18, (struct o_100af180_3 *)(&arg_at_18), (struct o_10004ed0_0 *)(&arg_at_14), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t17 = (*out_edx);
    if (t16 == 0)
    {
        eax = t16;
        edx = t17;
        goto L_10162491;
    }
    eax = t16;
    ebp = t16;
E_10162412:;
    if (((struct o_1005e880_0 *)arg5)->f_12 != 1u)
    {
        ecx = (uint32_t)arg_0x10 + ((uint32_t)((int16_t)((uint32_t)arg2 >> 0x10u)));
        goto L_10162440;
    }
    ecx = (uint32_t)arg_0x10 + ((uint32_t)((int16_t)((uint32_t)arg2 >> 0x10u)));
E_1016242f:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_10162440;
    }
E_10162433:;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    l_28.f_0 = 1u;
    eax = (uintptr_t)(&arg_at_4);
    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    loc_24 = (uintptr_t)(&arg_at_4);
    loc_28 = 1u;
L_10162446:;
E_10162446:;
    l_2c.f_0 = 0x7fu;
    l_30.f_0 = ecx;
    t18 = ((uint32_t)((int16_t)arg1)) + 4u;
    l_34.f_0 = t18;
    l_74.f_0 = ebp;
    esi = arg5;
    edi = (uintptr_t)(&l_70);
    ecx = 0xfu;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    {
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_30.f_0 = ecx;
        l_28.f_0 = loc_28;
        l_24.f_0 = loc_24;
        l_20.f_0 = 0u;
        l_1c.f_0 = l_1c.f_0;
        ((XI_AT(-120) CTkDrawMessageWindow_draw_row(l_60.f_0, ebp, t18, 0x7fu, l_70, &pnx_callee_eax, out_ecx)), (uint32_t)pnx_callee_eax);
    }
    t19 = l_8 + 1u;
    t20 = l_8;
    l_8 = t19;
    t21 = (uint32_t)arg_0x10 - 0x10u;
    t22 = l_4;
    arg_0x10 = t21;
    if (((int32_t)((uint32_t)t20 + 1u)) < ((int32_t)t22))
    {
        loc_8 = t19;
        loc_4 = l_4;
        goto L_101623f6;
    }
    eax = t19;
    ecx = t22;
    edx = t21;
E_10162482:;
    (XI_AT(-32) menu_restore_full_viewport((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return;
L_101623a8:;
E_101623a8:;
    arg_0x18 = arg3;
    eax = arg3;
    loc_c = l_c;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_101623b0;
L_10162440:;
E_10162440:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    loc_24 = 0u;
    loc_28 = 0u;
    goto L_10162446;
L_10162491:;
E_10162491:;
    arg_0x18 = arg3;
    ecx = arg3;
L_10162499:;
E_10162499:;
    (XI_AT(-32) menu_restore_full_viewport((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_1016249e:;
E_1016249e:;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
}

#undef arg_at_14
#undef arg_at_18
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_LogDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a17) CTkDrawMessageWindow_LogDraw(((a0) == 0x101622fbu ? 1u : (a0) == 0x10162309u ? 2u : (a0) == 0x1016231cu ? 3u : (a0) == 0x10162331u ? 4u : (a0) == 0x10162339u ? 5u : (a0) == 0x1016234au ? 6u : (a0) == 0x1016234du ? 7u : (a0) == 0x10162367u ? 8u : (a0) == 0x10162380u ? 9u : (a0) == 0x1016239eu ? 10u : (a0) == 0x101623a6u ? 11u : (a0) == 0x101623a8u ? 12u : (a0) == 0x101623b0u ? 13u : (a0) == 0x101623eau ? 14u : (a0) == 0x101623f6u ? 15u : (a0) == 0x10162412u ? 16u : (a0) == 0x1016242fu ? 17u : (a0) == 0x10162433u ? 18u : (a0) == 0x10162440u ? 19u : (a0) == 0x10162446u ? 20u : (a0) == 0x10162482u ? 21u : (a0) == 0x10162491u ? 22u : (a0) == 0x10162499u ? 23u : (a0) == 0x1016249eu ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
