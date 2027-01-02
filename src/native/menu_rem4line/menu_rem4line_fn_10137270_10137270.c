/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10137270 */
#define XI_TYPED
#include "menu_rem4line_fn_10137270_10137270.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetAt_10126460.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObject_dtor_10126330.h"
#include "CTkSpoolMsgData_NeckCalc_101375e0.h"
#include "operator_delete_10311bf0.h"

uintptr_t menu_rem4line_fn_10137270(uint32_t pnx_entry, struct o_10137270_1 *self, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, struct o_10137270_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_11 (*(uint8_t *)(uintptr_t)(xi_my + (-17)))
#define l_10 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    uint8_t l_11;
    struct o_102e5039_v51 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    struct o_101370f0_v117 *t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10136c30_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    struct o_10137270_v603 *t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebp = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_1c.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_10137284;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_101372b7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_101372be;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_101372d0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_101372da;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1013731f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_10137330;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_10137348;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_1013734c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_10137359;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1013735e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_10137366;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_10137372;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_10137376;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_10137390;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_10137397;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_10137399;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_1013739b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_101373a2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_101373a4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            goto E_101373af;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_101373e9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_101373ed;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_10137405;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1013740d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1013740f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10137412;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_1013741d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10137421;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10137425;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_1013742b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_1013742f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10137433;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10137437;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_1013743e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_10137447;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_8 = l_8;
            goto E_1013744e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_10137464;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1013747e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_10137485;
        case 41:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1013748f;
        case 42:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_10137493;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1013749b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_101374b3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_10 = l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_101374c4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_101374cb;
        default:
            break;
    }
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
        edx = in_edx;
        loc_18 = in_ebx;
        loc_1c = in_ebp;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        eax = self->f_8;
    E_10137284:;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_edx);
        l_c.f_0 = t1;
        t3 = self->f_68;
        l_28.f_0 = (uintptr_t)t3;
        *out_eax = (uintptr_t)t3;
        *out_edx = t2;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (CTkObList_GetAt((struct o_10126460_0 *)t3, &pnx_callee_eax), pnx_callee_eax);
        }
        t5 = (*out_edx);
        l_4.f_0 = t4;
        t6 = self->f_8;
        l_11 = (uint8_t)0u;
        *out_edx = t5;
        t7 = (XI_AT(-40) CTkMenuCtrlData_GetDrawCtrlFrame((struct o_101181d0_0 *)t6, (*out_eax), t6, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
        t8 = (*out_edx);
        if (self->f_64 == 0)
        {
            eax = self->f_64;
            edx = t8;
            edi = t7;
        }
        else
        {
            eax = self->f_64;
            edx = t8;
            edi = t7;
        E_101372b7:;
            if (((struct o_10021680_v65 *)eax)->f_8 == 0)
            {
                eax = ((struct o_10021680_v65 *)eax)->f_8;
            }
            else
            {
                eax = ((struct o_10021680_v65 *)eax)->f_8;
            E_101372be:;
                t9 = (uint32_t)((int16_t)((struct o_10137270_v404 *)eax)->f_3c);
                l_28.f_0 = t9;
                t10 = (uint32_t)((int16_t)((struct o_10137270_v404 *)eax)->f_3a);
                l_2c.f_0 = t10;
                *out_edx = edx;
                t11 = (XI_AT(-48) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, t10, t9, t10, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t12 = (*out_edx);
                eax = t11;
                edx = t12;
            }
        }
    E_101372d0:;
        if (((struct o_10137270_v436 *)self->f_8)->f_6a == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10137270_v436 *)self->f_8)->f_6a;
            ecx = self->f_8;
        E_101372da:;
            l_28.f_0 = 1u;
            *out_edi = (uintptr_t)((struct o_10137270_v430 *)edi);
            {
                pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
                ((XI_AT(-44) CTkMenuCtrlData_EnableDrawButton(ecx, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            l_28.f_0 = 0u;
            l_2c.f_0 = 0u;
            l_30.f_0 = 1u;
            t13 = self->f_8;
            ((struct o_10137270_v436 *)t13)->f_62 = (uint8_t)1u;
            t14 = self->f_8;
            ((struct o_10137270_v436 *)t14)->f_69 = (uint8_t)1u;
            t15 = self->f_8;
            ((struct o_10137270_v436 *)t15)->f_6a = (uint8_t)1u;
            t16 = (((uint32_t)t13 & 0xffff0000u) | ((uint16_t)(((uint32_t)self->f_4e) << 4u))) + 4u;
            l_34.f_0 = t16;
            t17 = ((uint32_t)t14 & 0xffff0000u) | ((struct o_10137270_v430 *)edi)->f_22;
            l_38.f_0 = t17;
            t18 = ((uint32_t)t15 & 0xffff0000u) | ((struct o_10137270_v430 *)edi)->f_1c;
            l_3c.f_0 = t18;
            t19 = ((uint32_t)t16 & 0xffff0000u) | ((struct o_10137270_v430 *)edi)->f_1a;
            l_40.f_0 = t19;
            *out_edx = t17;
            {
                l_30.f_0 = 1u;
                pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
                (XI_AT(-68) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t16, 0u, 0u, t19, t18, t17, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_edx);
            edx = t20;
        }
    E_1013731f:;
        t21 = self->f_24_2;
        t22 = l_c.f_0;
        l_10.f_0_2 = (uint16_t)((uint16_t)t21);
        if (t22 == 0u)
        {
            goto L_10137366;
        }
        edx = ((uint32_t)edx & 0xffff0000u) | t21;
    L_10137330:;
    E_10137330:;
        l_28.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        t23 = ((struct o_101370f0_v117 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_c), edx, out_edx));
        t24 = (*out_edx);
        if (t23->f_14a == 1u)
        {
            eax = (uintptr_t)t23;
            edx = t24;
            ebx = (uintptr_t)t23;
            loc_10 = l_10.f_0_4;
        }
        else
        {
            eax = (uintptr_t)t23;
            edx = t24;
            ebx = (uintptr_t)t23;
        E_10137348:;
            t25 = l_10.f_0_4 - 1u;
            l_10.f_0_4 = t25;
            loc_10 = t25;
        }
    E_1013734c:;
        *out_edx = edx;
        CTkSpoolMsgData_NeckCalc((struct o_101375e0_0 *)((struct o_10137270_v491 *)ebx), (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t26 = (*out_edx);
        if (l_4.f_0 != (uintptr_t)((struct o_10137270_v491 *)ebx))
        {
            edx = t26;
        }
        else
        {
            edx = t26;
        E_10137359:;
            l_11 = (uint8_t)1u;
        }
    E_1013735e:;
        if (l_c.f_0 != 0u)
        {
            goto L_10137330;
        }
    L_10137366:;
    E_10137366:;
        if (((int16_t)l_10.f_0_2) <= 4)
        {
            loc_10 = l_10.f_0_4;
        }
        else
        {
        E_10137372:;
            l_10.f_0_4 = 4u;
            loc_10 = 4u;
        }
    E_10137376:;
        self->f_4e = (uint16_t)((uint16_t)loc_10);
        if ((uint32_t)((struct o_10137270_v500 *)edi)->f_4->f_4 >= ((((uint32_t)((int16_t)loc_10)) << 4u) + 4u))
        {
            eax = (((uint32_t)((int16_t)loc_10)) << 4u) + 4u;
            edx = ((struct o_10137270_v500 *)edi)->f_4->f_4;
            cf = (uint32_t)((struct o_10137270_v500 *)edi)->f_4->f_4 < ((((uint32_t)((int16_t)loc_10)) << 4u) + 4u);
            zf = ((struct o_10137270_v500 *)edi)->f_4->f_4 == (((uint32_t)((int16_t)loc_10)) << 4u) + 4u;
            goto L_10137399;
        }
        eax = (((uint32_t)((int16_t)loc_10)) << 4u) + 4u;
        edx = ((struct o_10137270_v500 *)edi)->f_4->f_4;
    E_10137390:;
        if (((uint32_t)edx + 8u) <= (uint32_t)eax)
        {
            edx = (uint32_t)edx + 8u;
            goto L_101373a4;
        }
    E_10137397:;
    L_101373a2:;
    E_101373a2:;
        edx = eax;
    L_101373a4:;
    E_101373a4:;
        if (self->f_8 == 0)
        {
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
        }
        else
        {
            ecx = self->f_8;
        E_101373af:;
            l_28.f_0 = 0u;
            l_2c.f_0 = 0u;
            l_30.f_0 = 1u;
            l_34.f_0 = edx;
            t27 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10137270_v430 *)edi)->f_22;
            l_38.f_0 = t27;
            t28 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10137270_v430 *)edi)->f_1c;
            l_3c.f_0 = t28;
            t29 = ((uint32_t)t27 & 0xffff0000u) | ((struct o_10137270_v430 *)edi)->f_1a;
            l_40.f_0 = t29;
            *out_eax = t29;
            *out_edx = t28;
            {
                l_30.f_0 = 1u;
                pnx_callee_eax = (*out_eax);
                t30 = (XI_AT(-68) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)ecx, edx, 0u, 0u, t29, t28, t27, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t31 = (*out_edx);
            l_28.f_0 = (uintptr_t)(&self->a_30[0]);
            *out_edx = t31;
            t32 = (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, (*out_edi), (*out_esi), (uintptr_t)(&self->a_30[0]), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t33 = (*out_edx);
            *out_edx = t33;
            {
                pnx_callee_eax = (*out_eax);
                t34 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)(&self->p_14), &pnx_callee_eax), pnx_callee_eax);
            }
            t35 = (*out_ecx);
            t36 = (*out_edx);
            l_8 = t34;
            if (l_11 != 0u)
            {
                eax = t34;
                edx = t36;
            }
            else
            {
                eax = t34;
                edx = t36;
                loc_8 = t34;
            E_101373e9:;
                if (eax == 0)
                {
                    goto L_10137412;
                }
            L_101373ed:;
            E_101373ed:;
                l_28.f_0 = (uintptr_t)(&l_8);
                *out_eax = eax;
                t37 = CTkMenuMng_fn_10126550((struct o_1011aaf0_v19 **)(&l_8), (uintptr_t)(&l_8));
                t38 = (*out_edx);
                if (((struct o_101370f0_v117 *)t37)->f_14a == 1u)
                {
                    edx = t38;
                    ebx = eax;
                    eax = t37;
                    goto L_1013740f;
                }
                edx = t38;
            E_10137405:;
                if (l_8 != 0)
                {
                    eax = l_8;
                    loc_8 = l_8;
                    goto L_101373ed;
                }
                eax = l_8;
            E_1013740d:;
            }
        L_10137412:;
        E_10137412:;
            if (l_10.f_0_2 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v1058 *)edi)->f_44;
                goto L_1013742b;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101177d0_v1058 *)edi)->f_44;
        E_1013741d:;
            if (((uint8_t)eax) == 3u)
            {
                goto L_10137425;
            }
        E_10137421:;
            if (((uint8_t)eax) != 0u)
            {
                goto L_1013743e;
            }
        L_10137425:;
        E_10137425:;
            ((struct o_101177d0_v1058 *)edi)->f_44 = (uint8_t)2u;
        L_10137437:;
        E_10137437:;
            ((struct o_1002dc10_v2383 *)edi)->f_48 = 0x14u;
        L_1013743e:;
        E_1013743e:;
            if (self->f_6c == 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | self->f_6c;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | self->f_6c;
            E_10137447:;
                self->f_6c = (uint16_t)((uint16_t)((uint32_t)eax - 4u));
                eax = (uint32_t)eax - 4u;
            }
        E_1013744e:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t39 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t40 = (*out_edx);
            l_c.f_0 = t39;
            t41 = self->f_24_4;
            l_10.f_0_4 = t41;
            if (t39 == 0u)
            {
                eax = t39;
                edx = t40;
                goto L_101374c4;
            }
            eax = t39;
            loc_c = t39;
            loc_10 = t41;
        L_10137464:;
        E_10137464:;
            l_28.f_0 = (uintptr_t)(&l_c);
            *out_eax = eax;
            t42 = ((struct o_10137270_v603 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_c), (uintptr_t)(&l_c), out_edx));
            t43 = (*out_edx);
            if (t42->f_140 == 0u)
            {
                edx = t43;
                ebx = eax;
                edi = (uintptr_t)t42;
                goto L_10137485;
            }
            edx = t43;
            ebx = eax;
            edi = (uintptr_t)t42;
        E_1013747e:;
            if (((int32_t)l_10.f_0_4) <= 8)
            {
                goto L_101374b3;
            }
        L_10137485:;
        E_10137485:;
            if ((uintptr_t)self->f_68 != ebx)
            {
                eax = (uintptr_t)(&self->f_68);
            }
            else
            {
                ecx = (uintptr_t)self->f_68;
            E_1013748f:;
                if (ecx == 0)
                {
                    eax = (uintptr_t)(&self->f_68);
                }
                else
                {
                E_10137493:;
                    l_28.f_0 = (uintptr_t)(&self->f_68);
                    *out_eax = (uintptr_t)(&self->f_68);
                    t44 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&self->f_68), edx, out_edx);
                    t45 = (*out_edx);
                    eax = t44;
                    edx = t45;
                }
            }
        E_1013749b:;
            l_28.f_0 = ebx;
            *out_eax = eax;
            *out_edx = edx;
            t46 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->p_14), ebx, out_edx);
            t47 = (*out_edx);
            *out_ecx = edi;
            *out_edx = t47;
            t48 = CTkObject_dtor();
            t49 = (*out_ecx);
            t50 = (*out_edx);
            l_28.f_0 = edi;
            (XI_AT(-44) operator_delete(edi, &pnx_callee_eax, out_ecx));
        L_101374b3:;
        E_101374b3:;
            t51 = l_10.f_0_4 - 1u;
            l_10.f_0_4 = t51;
            if (l_c.f_0 != 0u)
            {
                eax = l_c.f_0;
                loc_c = l_c.f_0;
                loc_10 = t51;
                goto L_10137464;
            }
            eax = l_c.f_0;
            edx = t51;
        L_101374c4:;
        E_101374c4:;
            self->f_58 = 0u;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
        }
    }
E_101374cb:;
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    *out_edx = edx;
    return eax;
L_10137399:;
E_10137399:;
    if (cf || zf)
    {
        goto L_101373a4;
    }
E_1013739b:;
    if (((uint32_t)edx - 2u) >= (uint32_t)eax)
    {
        edx = (uint32_t)edx - 2u;
        goto L_101373a4;
    }
    goto L_101373a2;
L_1013740f:;
E_1013740f:;
    self->f_68 = ((struct o_10136c30_t3 *)ebx);
    goto L_10137412;
L_1013742b:;
E_1013742b:;
    if (((uint8_t)eax) == 2u)
    {
        goto L_10137433;
    }
E_1013742f:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_1013743e;
    }
L_10137433:;
E_10137433:;
    ((struct o_101177d0_v1058 *)edi)->f_44 = (uint8_t)3u;
    goto L_10137437;
    return 0u;
}

#undef l_10
#undef l_11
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_rem4line_fn_10137270(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) menu_rem4line_fn_10137270(((a0) == 0x10137284u ? 1u : (a0) == 0x101372b7u ? 2u : (a0) == 0x101372beu ? 3u : (a0) == 0x101372d0u ? 4u : (a0) == 0x101372dau ? 5u : (a0) == 0x1013731fu ? 6u : (a0) == 0x10137330u ? 7u : (a0) == 0x10137348u ? 8u : (a0) == 0x1013734cu ? 9u : (a0) == 0x10137359u ? 10u : (a0) == 0x1013735eu ? 11u : (a0) == 0x10137366u ? 12u : (a0) == 0x10137372u ? 13u : (a0) == 0x10137376u ? 14u : (a0) == 0x10137390u ? 15u : (a0) == 0x10137397u ? 16u : (a0) == 0x10137399u ? 17u : (a0) == 0x1013739bu ? 18u : (a0) == 0x101373a2u ? 19u : (a0) == 0x101373a4u ? 20u : (a0) == 0x101373afu ? 21u : (a0) == 0x101373e9u ? 22u : (a0) == 0x101373edu ? 23u : (a0) == 0x10137405u ? 24u : (a0) == 0x1013740du ? 25u : (a0) == 0x1013740fu ? 26u : (a0) == 0x10137412u ? 27u : (a0) == 0x1013741du ? 28u : (a0) == 0x10137421u ? 29u : (a0) == 0x10137425u ? 30u : (a0) == 0x1013742bu ? 31u : (a0) == 0x1013742fu ? 32u : (a0) == 0x10137433u ? 33u : (a0) == 0x10137437u ? 34u : (a0) == 0x1013743eu ? 35u : (a0) == 0x10137447u ? 36u : (a0) == 0x1013744eu ? 37u : (a0) == 0x10137464u ? 38u : (a0) == 0x1013747eu ? 39u : (a0) == 0x10137485u ? 40u : (a0) == 0x1013748fu ? 41u : (a0) == 0x10137493u ? 42u : (a0) == 0x1013749bu ? 43u : (a0) == 0x101374b3u ? 44u : (a0) == 0x101374c4u ? 45u : (a0) == 0x101374cbu ? 46u : 0u), (struct o_10137270_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (struct o_10137270_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
