/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022eee0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanels_LoadStringTable_1022eee0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetCell_102578d0.h"
#include "DmsgText_GetDMsgTable_10257850.h"
#include "DmsgText_GetDwordCell_10257940.h"
#include "DmsgText_GetRowCount_10257b10.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "MenuPanels_Alloc_1022ed30.h"
#include "MenuPanels_Append_1022ed70.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "fs_free_owned_pointer_10257870.h"
#include "operator_delete_10311bf0.h"
#include "rect_clear_10257880.h"

uint32_t MenuPanels_LoadStringTable(uint32_t pnx_entry, struct o_1022eee0_1 *self, uintptr_t arg1, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_1004e8d0_v14858 *machine_ebp, struct o_1022eee0_1 *machine_ebx, struct o_10001520_v17 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22557 *)(uintptr_t)(xi_my + (-16)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_1004e8d0_v8795 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_n22557 l_10;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct x_menu_conf1 *t26;
    uintptr_t t27;
    struct x_menu_conf1 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    struct x_menu_conf1 *t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct x_menu_conf1 *t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct x_XiDateTime *t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1022ef17;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef3a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef45;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef4e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef59;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef5d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef69;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef73;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef77;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef7c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef80;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022ef8b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022efbb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022efca;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022eff4;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022f030;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022f065;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1022f0c8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            goto E_1022f0cb;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    self->a_0[0].f_0_4 = arg1;
    l_1c.f_0_1 = (uint8_t)0u;
    *out_edx = in_edx;
    t1 = rect_clear((struct o_100132b0_v275 *)(&l_10));
    t2 = (*out_edx);
    l_30.f_0 = arg1;
    *out_ebx = (uintptr_t)self;
    *out_edx = t2;
    t3 = g_10662dcc;
    t4 = (XI_AT(-52) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t3, arg1, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_18.f_0 = t4;
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        edx = t6;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        edi = t4;
        loc_18 = t4;
    E_1022ef17:;
        l_30.f_0 = edi;
        *out_eax = eax;
        {
            l_2c.f_0 = in_edi;
            l_28.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = ((struct x_XiDateTime *)(XI_AT(-52) Allocator_Generic(XI_ROOM(edi), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t8 = (*out_edx);
        l_30.f_0 = 0u;
        l_34.f_0 = edi;
        l_38.f_0 = (uintptr_t)t7;
        l_3c.f_0 = arg1;
        l_14.f_0 = (uintptr_t)t7;
        *out_ebx = (uintptr_t)self;
        *out_edx = t8;
        t9 = g_10662dcc;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (XI_AT(-64) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t9, 0u, arg1, (uintptr_t)t7, edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (((int32_t)t10) >= 0)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = (uintptr_t)t7;
        E_1022ef45:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t15 = (DmsgText_GetDMsgTable(&pnx_callee_eax), pnx_callee_eax);
            }
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
            ebp = t15;
            edi = (uintptr_t)((struct o_10001520_v17 *)esi);
        L_1022ef4e:;
        E_1022ef4e:;
            if (((struct o_100091b0_v1021 *)edi)->f_0_1 != ((struct o_100384b0_v27 *)ebp)->f_0_1)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100091b0_v1021 *)edi)->f_0_1;
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100091b0_v1021 *)edi)->f_0_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100384b0_v27 *)ebp)->f_0_1;
                cf = ((struct o_100091b0_v1021 *)edi)->f_0_1 < ((struct o_100384b0_v27 *)ebp)->f_0_1;
                goto L_1022ef77;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100091b0_v1021 *)edi)->f_0_1;
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100091b0_v1021 *)edi)->f_0_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100384b0_v27 *)ebp)->f_0_1;
        E_1022ef59:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_1022ef73;
            }
        E_1022ef5d:;
            if (((struct o_100091b0_v1013 *)edi)->f_1_1 != ((struct o_1003e640_0 *)ebp)->f_1_1)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100091b0_v1013 *)edi)->f_1_1;
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)ebp)->f_1_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100091b0_v1013 *)edi)->f_1_1;
                cf = ((struct o_100091b0_v1013 *)edi)->f_1_1 < ((struct o_1003e640_0 *)ebp)->f_1_1;
                goto L_1022ef77;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100091b0_v1013 *)edi)->f_1_1;
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003e640_0 *)ebp)->f_1_1;
            edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100091b0_v1013 *)edi)->f_1_1;
        E_1022ef69:;
            if (((uint8_t)eax) != 0u)
            {
                ebp = (uint32_t)ebp + 2u;
                edi = (uint32_t)edi + 2u;
                goto L_1022ef4e;
            }
        L_1022ef73:;
        E_1022ef73:;
            eax = 0u;
        L_1022ef7c:;
        E_1022ef7c:;
            if (eax == 0)
            {
            E_1022ef8b:;
                t20 = l_18.f_0;
                l_30.f_0 = t20;
                edi = (uintptr_t)(&self->a_0[0].f_28_4);
                ecx = 0x10u;
                while ((uint32_t)ecx)
                {
                    ((struct o_10010d20_v859 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                t21 = l_14.f_0;
                l_34.f_0 = t21;
                *out_ebx = (uintptr_t)self;
                *out_eax = t20;
                t22 = (XI_AT(-56) DmsgText_Assign((struct o_102579a0_0 *)(&l_10), (struct o_102271d0_9 *)t21, t20, edx));
                t23 = (*out_edx);
                *out_edx = t23;
                t24 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                t25 = (*out_edx);
                if (t24 == 0)
                {
                    eax = t24;
                    edx = t25;
                }
                else
                {
                    eax = t24;
                    edx = t25;
                E_1022efbb:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t26 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
                    t27 = (*out_edx);
                    if (t26 == 0)
                    {
                        eax = (uintptr_t)t26;
                        edx = t27;
                        ebp = 0u;
                        goto L_1022eff4;
                    }
                    eax = (uintptr_t)t26;
                    edx = t27;
                    ebp = 0u;
                    esi = 0u;
                L_1022efca:;
                E_1022efca:;
                    l_30.f_0 = 1u;
                    l_34.f_0 = esi;
                    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
                        t28 = ((struct x_menu_conf1 *)DmsgText_GetCell(0u, (struct o_10076ff0_v2238 *)(&l_10), esi, 1u, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                    }
                    t29 = (*out_ecx);
                    t30 = (*out_edx);
                    edi = (uintptr_t)t28;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while ((uint32_t)ecx)
                    {
                        {
                            uint8_t a = (uint8_t)((uint32_t)eax);
                            uint8_t b = *((uint8_t *)edi);
                            uint8_t r = (uint8_t)(a - b);
                            cf = a < b;
                            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                            af = (((a ^ b) ^ r) >> 4) & 1u;
                            zf = r == 0;
                            sf = (r >> 7) & 1u;
                            pf = PARITY(r);
                        }
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                        if (zf)
                        {
                            break;
                        }
                    }
                    *out_eax = (uint32_t)eax;
                    *out_edx = t30;
                    t31 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t32 = (*out_edx);
                    if (((uint32_t)esi + 1u) < (uint32_t)t31)
                    {
                        eax = t31;
                        edx = t32;
                        ebp = (uint32_t)ebp + (~((uint32_t)ecx));
                        esi = (uint32_t)esi + 1u;
                        goto L_1022efca;
                    }
                    eax = t31;
                    edx = t32;
                    ebp = (uint32_t)ebp + (~((uint32_t)ecx));
                L_1022eff4:;
                E_1022eff4:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t33 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t34 = (*out_ecx);
                    t35 = (*out_edx);
                    l_30.f_0 = (uint32_t)((uint32_t)t33 << 2u);
                    *out_eax = (uint32_t)t33 << 2u;
                    {
                        l_2c.f_0 = l_2c.f_0;
                        l_28.f_0 = l_28.f_0;
                        pnx_callee_eax = (*out_eax);
                        *out_edx = t35;
                        t36 = (XI_AT(-52) Allocator_Generic(XI_ROOM((uint32_t)t33 << 2u), &pnx_callee_eax, out_ecx, out_edx));
                    }
                    t37 = (uint32_t)(*out_edx);
                    self->a_0[0].f_8_4 = t36;
                    l_30.f_0 = ebp;
                    *out_edx = t37;
                    t38 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t39 = (uint32_t)(*out_edx);
                    l_34.f_0 = t38;
                    *out_edx = t39;
                    t40 = (XI_AT(-56) MenuPanels_Alloc((struct o_10126350_0 *)(&self->a_0[0].f_c_4), t38, l_30.f_0, (*out_eax), (*out_edi), (*out_edx), (*out_esi)));
                    t41 = (uint32_t)(*out_edx);
                    *out_edx = t41;
                    t42 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
                    t43 = (uint32_t)(*out_edx);
                    if (t42 == 0)
                    {
                        eax = (uintptr_t)t42;
                        edx = t43;
                        goto L_1022f065;
                    }
                    eax = (uintptr_t)t42;
                    edx = t43;
                    esi = 0u;
                L_1022f030:;
                E_1022f030:;
                    l_30.f_0 = 0u;
                    l_34.f_0 = esi;
                    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
                    t44 = DmsgText_GetDwordCell((struct o_10226390_0 *)(&l_10), esi, 0u, out_ecx, out_edx);
                    l_30.f_0 = 1u;
                    l_34.f_0 = esi;
                    t45 = self->a_0[0].f_8_4;
                    *(uint16_t *)((unsigned char *)t45 + ((int32_t)((uint32_t)esi)) * XI_BY(2, 6)) = (uint16_t)((uint16_t)t44);
                    *out_edx = t45;
                    {
                        pnx_callee_eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
                        t46 = ((struct x_menu_conf1 *)DmsgText_GetCell(0u, (struct o_10076ff0_v2238 *)(&l_10), esi, 1u, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                    }
                    t47 = (*out_edx);
                    l_30.f_0 = (uintptr_t)t46;
                    *out_edx = t47;
                    t48 = MenuPanels_Append((struct o_1022ed70_0 *)(&self->a_0[0].f_c_4), t46, in_df);
                    t49 = (*out_edx);
                    *out_edx = t49;
                    t50 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                    t51 = (*out_edx);
                    if (((uint32_t)esi + 1u) < (uint32_t)t50)
                    {
                        eax = t50;
                        edx = t51;
                        esi = (uint32_t)esi + 1u;
                        goto L_1022f030;
                    }
                    eax = t50;
                    edx = t51;
                }
            L_1022f065:;
            E_1022f065:;
                *out_eax = eax;
                *out_edx = edx;
                t52 = (DmsgText_GetRowCount((struct o_10257b10_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                t53 = (*out_edx);
                l_30.f_0 = 1u;
                self->a_0[0].f_4_4 = t52;
                *out_edx = t53;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-52) TextInputFiles_AllocEntries(0u, (struct o_101c59b0_1 *)(&self->a_0[0].f_78_4), 1u, (*out_edi), (*out_edx), (*out_esi), (struct o_101c59b0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t54 = (*out_edx);
                l_30.f_0 = arg1;
                *out_edx = t54;
                TextInputFiles_EntriesSetCount((struct o_1000be50_v51 *)(&self->a_0[0].f_78_4), arg1);
                t55 = (*out_edx);
                l_30.f_0 = 0x40u;
                l_34.f_0 = (uintptr_t)(&self->a_0[0].f_28_4);
                self->a_0[0].f_84_4 = 0xffffffffu;
                l_1c.f_0_1 = (uint8_t)1u;
                *out_eax = (uintptr_t)(&self->a_0[0].f_28_4);
                *out_edx = t55;
                {
                    l_30.f_0 = 0x40u;
                    t56 = DmsgText_BindSource((uintptr_t)(&self->a_0[0].f_68_4), (uintptr_t)(&self->a_0[0].f_28_4), (*out_eax), out_edx);
                }
                t57 = (*out_edx);
                l_30.f_0 = 0u;
                l_34.f_0 = (uintptr_t)(&arg_at_4);
                *out_edx = t57;
                t58 = DmsgText_GetRowInfo((struct o_10257ca0_0 *)(&self->a_0[0].f_68_4), (uintptr_t *)(&arg_at_4), 0u, out_edx);
                t59 = (*out_ecx);
                t60 = (*out_edx);
                l_30.f_0 = t58;
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118)) = t58;
                {
                    l_2c.f_0 = l_2c.f_0;
                    l_28.f_0 = l_28.f_0;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = t60;
                    t61 = (XI_AT(-52) Allocator_Generic(XI_ROOM(t58), &pnx_callee_eax, out_ecx, out_edx));
                }
                t62 = (*out_edx);
                *(uintptr_t *)((unsigned char *)self + XI_BY(0x90, 0x120)) = t61;
                eax = t61;
                edx = t62;
            }
            else
            {
            E_1022ef80:;
                l_30.f_0 = esi;
                *out_eax = eax;
                t18 = (uint32_t)(XI_AT(-52) operator_delete(esi, &pnx_callee_eax, out_ecx));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
        }
        else
        {
            eax = t10;
            ecx = t11;
            edx = t12;
            esi = (uintptr_t)t7;
        E_1022ef3a:;
            l_30.f_0 = esi;
            *out_eax = eax;
            t13 = (uint32_t)(XI_AT(-52) operator_delete(esi, &pnx_callee_eax, out_ecx));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
        }
    E_1022f0c8:;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
E_1022f0cb:;
    (XI_AT(-48) fs_free_owned_pointer((struct o_10010d20_v859 *)(&l_10), (*out_eax), out_edx));
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return (uint8_t)l_1c.f_0_4;
L_1022ef77:;
E_1022ef77:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_1022ef7c;
    return 0u;
}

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

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_LoadStringTable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a19) MenuPanels_LoadStringTable(((a0) == 0x1022ef17u ? 1u : (a0) == 0x1022ef3au ? 2u : (a0) == 0x1022ef45u ? 3u : (a0) == 0x1022ef4eu ? 4u : (a0) == 0x1022ef59u ? 5u : (a0) == 0x1022ef5du ? 6u : (a0) == 0x1022ef69u ? 7u : (a0) == 0x1022ef73u ? 8u : (a0) == 0x1022ef77u ? 9u : (a0) == 0x1022ef7cu ? 10u : (a0) == 0x1022ef80u ? 11u : (a0) == 0x1022ef8bu ? 12u : (a0) == 0x1022efbbu ? 13u : (a0) == 0x1022efcau ? 14u : (a0) == 0x1022eff4u ? 15u : (a0) == 0x1022f030u ? 16u : (a0) == 0x1022f065u ? 17u : (a0) == 0x1022f0c8u ? 18u : (a0) == 0x1022f0cbu ? 19u : 0u), (struct o_1022eee0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_1004e8d0_v14858 *)(uintptr_t)(a15), (struct o_1022eee0_1 *)(uintptr_t)(a16), (struct o_10001520_v17 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
