/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154570 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "TargetMenu_LoadMessageSet_10154570.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "DmsgText_GetRowBase_10257890.h"
#include "DmsgText_GetRowCount_10257b10.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "MenuPanels_Alloc_1022ed30.h"
#include "MenuPanels_Append_1022ed70.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TargetMenu_LoadMessageSetByState_101542b0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "XiString_get_length_1018d490.h"
#include "fs_free_owned_pointer_10257870.h"
#include "operator_delete_10311bf0.h"
#include "rect_clear_10257880.h"

uint32_t TargetMenu_LoadMessageSet(uint32_t pnx_entry, struct o_10154570_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, struct o_10154570_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10226390_0 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_1004e8d0_v8795 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10226390_0 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t *t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_100186c0_v21 *t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    struct x_menu_conf1 *t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            in_ebp = l_28.f_0;
            in_ebx = l_24.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_28.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_101545b1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101545d4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101545e2;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101545eb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101545f3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101545f7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154601;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1015460b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1015460f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154614;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1015461c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1015462a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154658;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1015469c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_14 = l_14.f_0;
            goto E_101546ac;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_14 = l_14.f_0;
            goto E_101546ad;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101546ba;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_14 = l_14.f_0;
            goto E_101546be;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101546c4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            goto E_101546cc;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            goto E_101546db;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_101546df;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154715;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            self = (machine_ebx + (-1));
            goto E_1015473d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            self = (machine_ebx + (-1));
            goto E_1015473f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1015475f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154763;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154773;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154776;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154783;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_1015478c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10154790;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            goto E_10154795;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            goto E_101547a7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_14 = l_14.f_0;
            goto E_101547b5;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_34.f_0 = 0x3fu;
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0_1 = (uint8_t)0u;
    t1 = Scene_GetTableValue(0x3fu, in_edx, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = rect_clear((struct o_100132b0_v275 *)(&l_10));
    t4 = (*out_edx);
    l_34.f_0 = t1;
    *out_ebx = (uintptr_t)self;
    *out_edx = t4;
    t5 = g_10662dcc;
    t6 = (XI_AT(-56) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t5, t1, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_14.f_0 = t6;
    if (((int32_t)t6) < 0)
    {
        eax = t6;
        edx = t8;
        ebx = (uintptr_t)self;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        esi = t6;
        edi = t1;
        loc_14 = t6;
    E_101545b1:;
        l_34.f_0 = esi;
        *out_eax = eax;
        {
            l_30.f_0 = in_edi;
            l_2c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t9 = (XI_AT(-56) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx));
        }
        t10 = (*out_edx);
        l_34.f_0 = 0u;
        l_38.f_0 = esi;
        l_3c.f_0 = t9;
        l_40.f_0 = edi;
        l_20.f_0 = t9;
        *out_ebx = (uintptr_t)self;
        *out_edx = t10;
        t11 = g_10662dcc;
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XI_AT(-68) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t11, 0u, edi, t9, esi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t13 = (uint32_t)(*out_ecx);
        t14 = (*out_edx);
        if (((int32_t)t12) >= 0)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            ebp = t9;
        E_101545e2:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t17 = (DmsgText_GetDMsgTable(&pnx_callee_eax), pnx_callee_eax);
            }
            t18 = (*out_edx);
            eax = t17;
            ecx = ebp;
            edx = t18;
            esi = t17;
        L_101545eb:;
        E_101545eb:;
            if ((*((uint8_t *)ecx)) != (*((uint8_t *)esi)))
            {
                eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
                edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
                cf = (*((uint8_t *)ecx)) < (*((uint8_t *)esi));
                goto L_1015460f;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
            edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
        E_101545f3:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_1015460b;
            }
        E_101545f7:;
            if (((struct o_1005e290_0 *)ecx)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
                cf = ((struct o_1005e290_0 *)ecx)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
                goto L_1015460f;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)ecx)->f_1;
        E_10154601:;
            if (((uint8_t)eax) != 0u)
            {
                ecx = (uint32_t)ecx + 2u;
                esi = (uint32_t)esi + 2u;
                goto L_101545eb;
            }
            ecx = (uint32_t)ecx + 2u;
        L_1015460b:;
        E_1015460b:;
            eax = 0u;
        L_10154614:;
        E_10154614:;
            if (eax == 0)
            {
                eax = l_20.f_0;
            E_1015462a:;
                esi = eax;
                edi = (uintptr_t)(&(self + (4))->f_4);
                ecx = 0x10u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                t21 = l_14.f_0;
                l_34.f_0 = t21;
                l_38.f_0 = eax;
                *out_ebx = (uintptr_t)self;
                *out_eax = eax;
                t22 = (XI_AT(-60) DmsgText_Assign((struct o_102579a0_0 *)(&l_10), (struct o_102271d0_9 *)eax, t21, edx));
                t23 = (*out_edx);
                *out_edx = t23;
                t24 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                t25 = (*out_edx);
                if (t24 == 0)
                {
                    eax = t24;
                    edx = t25;
                    ebx = (uintptr_t)self;
                }
                else
                {
                    eax = t24;
                    edx = t25;
                E_10154658:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t26 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t27 = (*out_edx);
                    self->f_0 = t26;
                    *out_edx = t27;
                    t28 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t29 = (*out_ecx);
                    t30 = (*out_edx);
                    l_34.f_0 = (uint32_t)((uint32_t)t28 * 2u);
                    *out_eax = (uint32_t)t28 * 2u;
                    {
                        l_30.f_0 = l_30.f_0;
                        l_2c.f_0 = l_2c.f_0;
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        *out_edx = t30;
                        t31 = ((uintptr_t *)(XI_AT(-56) Allocator_Generic(XI_ROOM((uint32_t)t28 * 2u), &pnx_callee_eax, out_ecx, out_edx)));
                    }
                    t32 = (uint32_t)(*out_edx);
                    self->f_4 = (struct o_n21812 *)t31;
                    t33 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t34 = (uint32_t)(*out_ecx);
                    t35 = ((uint32_t)t33 * 0xcu) + 4u;
                    l_34.f_0 = t35;
                    *out_eax = t35;
                    {
                        l_30.f_0 = l_30.f_0;
                        l_2c.f_0 = l_2c.f_0;
                        pnx_callee_eax = (*out_eax);
                        *out_edx = (uint32_t)t33 * 3u;
                        t36 = (uint32_t)(XI_AT(-56) Allocator_Generic(XI_ROOM(t35), &pnx_callee_eax, out_ecx, out_edx));
                    }
                    t37 = (*out_edx);
                    if (t36 == 0u)
                    {
                        eax = t36;
                        edx = t37;
                    E_101546c4:;
                        l_20.f_0 = 0u;
                        loc_20 = 0u;
                    }
                    else
                    {
                        eax = t36;
                        edx = t37;
                        esi = t33;
                    E_1015469c:;
                        ((struct o_10028640_v16 *)eax)->f_0 = esi;
                        l_14.f_0 = (uintptr_t)(&((struct o_10028640_v16 *)eax)->p_4);
                        if (((int32_t)((uint32_t)esi - 1u)) < 0)
                        {
                            eax = (uintptr_t)(&((struct o_10028640_v16 *)eax)->p_4);
                        }
                        else
                        {
                            esi = (uint32_t)esi - 1u;
                            edi = (uintptr_t)(&((struct o_10028640_v16 *)eax)->p_4);
                            loc_14 = (uintptr_t)(&((struct o_10028640_v16 *)eax)->p_4);
                            eax = (uintptr_t)(&((struct o_10028640_v16 *)eax)->p_4);
                        E_101546ac:;
                            esi = (uint32_t)esi + 1u;
                        L_101546ad:;
                        E_101546ad:;
                            *out_eax = eax;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t38 = ((XI_AT(-52) KaBuffData_ctor(edi, &pnx_callee_eax, out_edx)), pnx_callee_eax);
                            }
                            t39 = (*out_edx);
                            if (esi != 1u)
                            {
                                eax = t38;
                                edx = t39;
                                esi = (uint32_t)esi - 1u;
                                edi = (uint32_t)edi + 0xcu;
                                loc_14 = l_14.f_0;
                                goto L_101546ad;
                            }
                            edx = t39;
                        E_101546ba:;
                            eax = l_14.f_0;
                        }
                    E_101546be:;
                        l_20.f_0 = eax;
                        loc_20 = eax;
                    }
                E_101546cc:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t40 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t41 = (*out_edx);
                    if (t40 == 0)
                    {
                        eax = t40;
                        edx = t41;
                        ebp = 0u;
                    }
                    else
                    {
                        eax = t40;
                        edx = t41;
                    E_101546db:;
                        ebp = 0u;
                        esi = 0u;
                        edi = l_20.f_0;
                    L_101546df:;
                    E_101546df:;
                        l_34.f_0 = esi;
                        *out_eax = eax;
                        *out_edx = edx;
                        t42 = ((struct o_100186c0_v21 *)DmsgText_GetRowBase((struct o_10257890_0 *)(&l_10), esi, out_edx));
                        t43 = (*out_edx);
                        l_34.f_0 = (uintptr_t)t42;
                        l_38.f_0 = edi;
                        {
                            pnx_callee_eax = (*out_eax);
                            t44 = (XI_AT(-60) TargetMenu_LoadMessageSetByState(0u, edi, (uintptr_t)t42, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), t43, (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t45 = (*out_edx);
                        *(uint16_t *)((unsigned char *)(self->f_4) + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)) = (uint16_t)((uint16_t)t44);
                        *out_edx = t45;
                        {
                            pnx_callee_eax = (*out_eax);
                            t46 = (uint32_t)(XiString_get_length((struct o_10005a40_v6916 *)edi, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t47 = (*out_edx);
                        *out_edx = t47;
                        t48 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                        t49 = (*out_edx);
                        if (((uint32_t)esi + 1u) < (uint32_t)t48)
                        {
                            eax = t48;
                            edx = t49;
                            ebp = ((uint32_t)ebp + t46) + 1u;
                            esi = (uint32_t)esi + 1u;
                            edi = edi + 0xcu;
                            goto L_101546df;
                        }
                        eax = t48;
                        edx = t49;
                        ebp = ((uint32_t)ebp + t46) + 1u;
                    }
                E_10154715:;
                    l_34.f_0 = ebp;
                    *out_eax = eax;
                    *out_edx = edx;
                    t50 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t51 = (*out_edx);
                    l_38.f_0 = t50;
                    *out_edx = t51;
                    t52 = (XI_AT(-60) MenuPanels_Alloc((struct o_10126350_0 *)((self + (1))), t50, l_34.f_0, (*out_eax), (*out_edi), (*out_edx), (*out_esi)));
                    t53 = (*out_edx);
                    *out_edx = t53;
                    t54 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    if (t54 == 0)
                    {
                        eax = t54;
                        ecx = t55;
                        edx = t56;
                        ebp = l_20.f_0;
                    }
                    else
                    {
                        eax = t54;
                        edx = t56;
                        ebp = l_20.f_0;
                    E_1015473d:;
                        esi = 0u;
                        edi = ebp;
                    L_1015473f:;
                    E_1015473f:;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t57 = (XiString_c_str((struct o_1018d470_0 *)((struct o_10154570_v551 *)edi), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
                        }
                        t58 = (*out_edx);
                        l_34.f_0 = (uintptr_t)t57;
                        *out_edx = t58;
                        t59 = MenuPanels_Append((struct o_1022ed70_0 *)((self + (1))), t57, in_df);
                        t60 = (*out_edx);
                        *out_edx = t60;
                        t61 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                        t62 = (*out_ecx);
                        t63 = (*out_edx);
                        if (((uint32_t)esi + 1u) < (uint32_t)t61)
                        {
                            eax = t61;
                            edx = t63;
                            esi = (uint32_t)esi + 1u;
                            edi = (uintptr_t)(&((struct o_10154570_v551 *)edi)->p_c);
                            goto L_1015473f;
                        }
                        eax = t61;
                        ecx = t62;
                        edx = t63;
                    }
                E_1015475f:;
                    if (ebp != 0)
                    {
                    E_10154763:;
                        if (((int32_t)((*(uint32_t *)((unsigned char *)((struct o_10001000_0 *)ebp) - 4)) - 1u)) < 0)
                        {
                            eax = (*(uint32_t *)((unsigned char *)((struct o_10001000_0 *)ebp) - 4)) - 1u;
                            edx = (*(uint32_t *)((unsigned char *)((struct o_10001000_0 *)ebp) - 4)) * 3u;
                            ebx = (uintptr_t)(((unsigned char *)((struct o_10001000_0 *)ebp) - 4));
                        }
                        else
                        {
                            eax = (*(uint32_t *)((unsigned char *)((struct o_10001000_0 *)ebp) - 4)) - 1u;
                            edx = (*(uint32_t *)((unsigned char *)((struct o_10001000_0 *)ebp) - 4)) * 3u;
                            ebx = (uintptr_t)(((unsigned char *)((struct o_10001000_0 *)ebp) - 4));
                            esi = (uintptr_t)(&((struct o_10001000_0 *)ebp)->a_0[(int32_t)(*(uint32_t *)((unsigned char *)((struct o_10001000_0 *)ebp) - 4))]);
                        E_10154773:;
                            edi = (uint32_t)eax + 1u;
                        L_10154776:;
                        E_10154776:;
                            *out_eax = eax;
                            {
                                *out_edx = edx;
                                pnx_callee_esi = (*out_esi);
                                t64 = (XI_AT(-52) XiString_dtor((uint32_t)esi - 0xcu, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
                            }
                            t65 = (*out_ecx);
                            t66 = (*out_edx);
                            if (edi != 1u)
                            {
                                eax = t64;
                                edx = t66;
                                esi = (uint32_t)esi - 0xcu;
                                edi = (uint32_t)edi - 1u;
                                goto L_10154776;
                            }
                            eax = t64;
                            ecx = t65;
                            edx = t66;
                        }
                    E_10154783:;
                        l_34.f_0 = ebx;
                        *out_eax = eax;
                        t67 = (XI_AT(-56) operator_delete(ebx, &pnx_callee_eax, out_ecx));
                        t68 = (*out_edx);
                        eax = t67;
                        edx = t68;
                    }
                E_1015478c:;
                    ebx = l_18.f_0;
                }
            E_10154790:;
                l_1c.f_0_1 = (uint8_t)1u;
                loc_24 = l_24.f_0;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
            }
            else
            {
                eax = l_20.f_0;
            E_1015461c:;
                l_34.f_0 = eax;
                *out_eax = eax;
                t19 = (XI_AT(-56) operator_delete(eax, &pnx_callee_eax, out_ecx));
                t20 = (*out_edx);
                eax = t19;
                edx = t20;
                ebx = (uintptr_t)self;
                loc_24 = l_24.f_0;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
            }
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            ebp = t9;
        E_101545d4:;
            l_34.f_0 = ebp;
            *out_eax = eax;
            t15 = (XI_AT(-56) operator_delete(ebp, &pnx_callee_eax, out_ecx));
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
            ebx = (uintptr_t)self;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
        }
    }
E_10154795:;
    t69 = l_1c.f_0_1;
    ((struct o_100db120_0 *)ebx)->f_88 = 0u;
    if (((uint8_t)t69) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t69;
    }
    else
    {
    E_101547a7:;
        l_34.f_0 = 0x40u;
        l_38.f_0 = (uint32_t)((uint32_t)ebx + 0x24u);
        *out_eax = (uint32_t)ebx + 0x24u;
        *out_edx = edx;
        {
            l_34.f_0 = 0x40u;
            t70 = (uint32_t)DmsgText_BindSource((uint32_t)ebx + 0x64u, (uint32_t)ebx + 0x24u, (*out_eax), out_edx);
        }
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    }
E_101547b5:;
    (XI_AT(-52) fs_free_owned_pointer((struct o_10010d20_v859 *)(&l_10), (*out_eax), out_edx));
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return (uint8_t)l_1c.f_0_4;
L_1015460f:;
E_1015460f:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_10154614;
    return 0u;
}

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
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadMessageSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a18) TargetMenu_LoadMessageSet(((a0) == 0x101545b1u ? 1u : (a0) == 0x101545d4u ? 2u : (a0) == 0x101545e2u ? 3u : (a0) == 0x101545ebu ? 4u : (a0) == 0x101545f3u ? 5u : (a0) == 0x101545f7u ? 6u : (a0) == 0x10154601u ? 7u : (a0) == 0x1015460bu ? 8u : (a0) == 0x1015460fu ? 9u : (a0) == 0x10154614u ? 10u : (a0) == 0x1015461cu ? 11u : (a0) == 0x1015462au ? 12u : (a0) == 0x10154658u ? 13u : (a0) == 0x1015469cu ? 14u : (a0) == 0x101546acu ? 15u : (a0) == 0x101546adu ? 16u : (a0) == 0x101546bau ? 17u : (a0) == 0x101546beu ? 18u : (a0) == 0x101546c4u ? 19u : (a0) == 0x101546ccu ? 20u : (a0) == 0x101546dbu ? 21u : (a0) == 0x101546dfu ? 22u : (a0) == 0x10154715u ? 23u : (a0) == 0x1015473du ? 24u : (a0) == 0x1015473fu ? 25u : (a0) == 0x1015475fu ? 26u : (a0) == 0x10154763u ? 27u : (a0) == 0x10154773u ? 28u : (a0) == 0x10154776u ? 29u : (a0) == 0x10154783u ? 30u : (a0) == 0x1015478cu ? 31u : (a0) == 0x10154790u ? 32u : (a0) == 0x10154795u ? 33u : (a0) == 0x101547a7u ? 34u : (a0) == 0x101547b5u ? 35u : 0u), (struct o_10154570_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_10154570_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
