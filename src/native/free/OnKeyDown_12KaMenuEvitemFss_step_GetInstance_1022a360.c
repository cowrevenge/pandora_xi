/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a360 */
#define XI_TYPED
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_1022a360.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_wrapper_a_10229740.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "KaMenuYN_store_members_indirect_a_102295a0.h"
#include "MenuPanels_TestBitForId_1022af80.h"
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor_10233380.h"
#include "OnKeyDown_OnCreate_return_constant_helper_102295c0.h"
#include "TargetMenu_GetCount_101549e0.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"

void OnKeyDown_12KaMenuEvitemFss_step_GetInstance(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    uint32_t l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    uintptr_t l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10008020_v122 l_c;
    struct o_10008020_v122 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_101bb4b0_v111 *t14;
    uintptr_t t15;
    struct o_1022a360_v227 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    struct o_1022a360_v334 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1022a398;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1022a39f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            in_ebp = l_30.f_0;
            in_ebx = l_2c.f_0;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_1022a3a1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_1022a410;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_1022a428;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_1022a434;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_1022a439;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_1022a442;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_1022a44e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a45c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a460;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a465;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a46d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a46f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a479;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a4aa;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a4ae;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20;
            goto E_1022a4bc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_20 = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            goto E_1022a4c4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_1022a4d1;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_1022a4db;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            goto E_1022a4e7;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    {
        pnx_callee_eax = in_eax;
        *out_ecx = self;
        *out_edx = in_edx;
        t1 = ((XI_AT(-60) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((uintptr_t *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (TargetMenu_GetCount(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_1c.f_0 = t3;
    ((XI_AT(-60) KaListBox_free_buffers_wrapper_a((struct o_10229740_0 *)self, t4, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    t7 = ((uint32_t)t3 * 8u) + 4u;
    l_3c.f_0 = t7;
    *out_eax = t7;
    {
        l_38.f_0 = in_edi;
        l_34.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = t6;
        t8 = (uint32_t)(XI_AT(-64) Allocator_Generic(XI_ROOM(t7), &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (uint32_t)(*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
        ebx = t3;
    E_1022a39f:;
        eax = 0u;
    }
    else
    {
        eax = t8;
        edx = t9;
        ebx = t3;
    E_1022a398:;
        ((struct o_10028640_v16 *)eax)->f_0 = ebx;
        eax = (uintptr_t)(&((struct o_10028640_v16 *)eax)->p_4);
    }
E_1022a3a1:;
    l_3c.f_0 = 8u;
    l_40.f_0 = 0u;
    l_44.f_0 = ebx;
    l_48.f_0 = 0u;
    ((struct o_1022a360_1 *)self)->f_78 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t10 = ((XI_AT(-76) KaMenuMagicSel_fn_10221900(0u, ebx, 0u, 8u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    l_3c.f_0 = 1u;
    l_40.f_0 = 1u;
    l_44.f_0 = 1u;
    l_48.f_0 = (uintptr_t)(&l_c);
    t12 = (uintptr_t)((struct o_1022a360_1 *)self)->f_8;
    ((struct o_1022a360_1 *)self)->f_1c = (uintptr_t)c_1022af40;
    ((struct o_1022a360_1 *)self)->f_58 = 1u;
    l_c.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    *out_ebx = ebx;
    *out_edi = 0u;
    (XI_AT(-76) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t12, 1u, (uintptr_t)(&l_c), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t13 = (uint32_t)((int16_t)(((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 - (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4));
    l_10.f_0 = t13;
    l_28.f_0 = 0u;
    l_20 = 0u;
    l_18.f_0 = 0u;
    l_24.f_0 = 0u;
    if (((int32_t)ebx) <= 0)
    {
        eax = t13;
        edx = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 - (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
        edi = 0u;
        loc_18 = 0u;
        goto L_1022a4d1;
    }
    eax = t13;
    ecx = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    edx = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 - (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    ebp = 0u;
    edi = 0u;
    loc_10 = t13;
    loc_28 = 0u;
    loc_20 = 0u;
    loc_18 = 0u;
    loc_24 = 0u;
L_1022a410:;
E_1022a410:;
    l_3c.f_0 = ebp;
    {
        l_3c.f_0 = ebp;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t14 = ((XI_AT(-64) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_101bb4b0_v111 *)pnx_callee_eax));
    }
    t15 = (*out_edx);
    t16 = ((struct o_1022a360_v227 *)TargetMenu_GetEntryOrEmpty((struct o_10154550_0 *)t14, l_3c.f_0, (*out_eax), (uintptr_t)t14, (*out_edx), l_3c.f_0, out_edx));
    t17 = (*out_ecx);
    l_14 = (uintptr_t)t16;
    if (t16->f_0_1 != 0x2du)
    {
        ecx = ((uint32_t)t17 & 0xffffff00u) | t16->f_0_1;
        loc_14 = (uintptr_t)t16;
    E_1022a442:;
        if (l_28.f_0 != arg1)
        {
            eax = arg1;
            edx = l_28.f_0;
            loc_18 = l_18.f_0;
            loc_28 = l_28.f_0;
            loc_20 = l_20;
        }
        else
        {
            edx = l_28.f_0;
        E_1022a44e:;
            l_3c.f_0 = ebp;
            *out_eax = arg1;
            *out_edx = edx;
            t19 = (XI_AT(-64) MenuPanels_TestBitForId((uintptr_t)((void *)ecx), ebp, (*out_eax), 0u, 0u, 0u, 0u, out_edx));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            if (t19 != 1u)
            {
                eax = t19;
                ecx = t20;
                edx = t21;
                loc_18 = l_18.f_0;
                loc_28 = l_28.f_0;
                loc_20 = l_20;
            }
            else
            {
                eax = t19;
                edx = t21;
            E_1022a45c:;
                if (((int32_t)edi) < 0)
                {
                    goto L_1022a46d;
                }
            E_1022a460:;
                if (((int32_t)edi) >= ((int32_t)((struct o_1022a360_1 *)self)->f_44))
                {
                    goto L_1022a46d;
                }
            E_1022a465:;
                eax = ((struct o_1022a360_1 *)self)->f_20;
                ebp = ((uint32_t)edi * 8u) + (uint32_t)((struct o_1022a360_1 *)self)->f_20;
            L_1022a46f:;
            E_1022a46f:;
                if (ebp == 0)
                {
                    ecx = ((struct o_1022a360_1 *)self)->f_78;
                    loc_20 = l_20;
                }
                else
                {
                    ebx = ((uint32_t)edi * 8u) + (uint32_t)((struct o_1022a360_1 *)self)->f_78;
                E_1022a479:;
                    t22 = l_24.f_0;
                    l_3c.f_0 = t22;
                    *out_eax = eax;
                    *out_edx = t22;
                    KaMenuYN_store_members_indirect_a((struct o_1000d400_0 *)((struct o_10003710_t3 *)ebx), t22);
                    t23 = 0u;
                    t24 = (*out_ecx);
                    t25 = (*out_edx);
                    *out_edx = t25;
                    {
                        pnx_callee_eax = (*out_eax);
                        t26 = (OnKeyDown_OnCreate_return_constant_helper(t24, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t27 = (*out_ecx);
                    t28 = (*out_edx);
                    t29 = l_14;
                    l_3c.f_0 = t29;
                    l_40.f_0 = 0u;
                    l_44.f_0 = 0x12u;
                    l_48.f_0 = t26;
                    *out_edx = t28;
                    ((XI_AT(-76) OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor((struct o_10154550_r *)t29, (struct o_100224d0_v747 *)t26, 0x12u, 0u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                    t30 = (*out_edx);
                    if (((int16_t)((struct o_10023bd0_v525 *)t26)->f_2) >= ((int32_t)l_10.f_0))
                    {
                        ecx = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)t26)->f_2);
                        edx = t30;
                    }
                    else
                    {
                        eax = l_10.f_0;
                        ecx = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)t26)->f_2);
                        edx = t30;
                        edi = t26;
                    E_1022a4aa:;
                        ((struct o_10023bd0_v525 *)edi)->f_2 = (uint16_t)((uint16_t)eax);
                    }
                E_1022a4ae:;
                    t31 = l_20;
                    ((struct o_10005a40_v6732 *)ebp)->f_0 = ebx;
                    l_20 = (uint32_t)(t31 + 1u);
                    eax = t31 + 1u;
                    edi = t31 + 1u;
                    loc_20 = t31 + 1u;
                }
            E_1022a4bc:;
                ebx = l_1c.f_0;
                ebp = l_24.f_0;
                loc_18 = l_18.f_0;
                loc_28 = l_28.f_0;
            }
        }
    }
    else
    {
        eax = (uintptr_t)t16;
    E_1022a428:;
        if (l_28.f_0 != arg1)
        {
            ecx = l_28.f_0;
            loc_18 = l_18.f_0;
        }
        else
        {
            ecx = l_28.f_0;
        E_1022a434:;
            l_18.f_0 = (uint32_t)((uint32_t)eax + 1u);
            loc_18 = (uint32_t)eax + 1u;
            eax = (uint32_t)eax + 1u;
        }
    E_1022a439:;
        t18 = (uint32_t)l_28.f_0 + 1u;
        l_28.f_0 = t18;
        edx = arg1;
        loc_28 = t18;
        loc_20 = l_20;
    }
E_1022a4c4:;
    l_24.f_0 = (uint32_t)((uint32_t)ebp + 1u);
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)ebx))
    {
        loc_10 = l_10.f_0;
        loc_24 = (uint32_t)ebp + 1u;
        ebp = (uint32_t)ebp + 1u;
        goto L_1022a410;
    }
L_1022a4d1:;
E_1022a4d1:;
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
    E_1022a4db:;
        l_3c.f_0 = 2u;
        l_40.f_0 = loc_18;
        *out_edx = loc_18;
        {
            *out_ecx = ecx;
            (XI_AT(-68) CTkHelp_SetHelpString((*out_eax), loc_18, 2u, out_ecx, out_edx));
        }
        t32 = (*out_edx);
        edx = t32;
    }
E_1022a4e7:;
    l_3c.f_0 = 1u;
    l_40.f_0 = 1u;
    l_44.f_0 = 2u;
    l_48.f_0 = (uintptr_t)(&l_c);
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = (uintptr_t)(&l_c);
    t33 = (XI_AT(-76) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_1022a360_1 *)self)->f_8, 1u, (uintptr_t)(&l_c), 2u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_3c.f_0 = 1u;
    l_40.f_0 = 1u;
    t34 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2);
    ((struct o_1022a360_1 *)self)->f_84 = t34;
    l_44.f_0 = 1u;
    l_48.f_0 = (uintptr_t)(&l_c);
    *out_ebx = ebx;
    *out_edi = edi;
    t35 = (XI_AT(-76) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_1022a360_1 *)self)->f_8, 1u, (uintptr_t)(&l_c), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    t36 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 - 1u));
    t37 = ((struct o_1022a360_1 *)self)->f_84;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(((uint16_t)t36) - 1u));
    t38 = t37 - ((uint32_t)((int16_t)(((uint16_t)t36) - 1u)));
    t39 = l_8.f_0_4;
    ((struct o_1022a360_1 *)self)->f_84 = t38;
    t40 = l_c.f_0_4;
    ((struct o_1022a360_1 *)self)->f_7c_4 = t40;
    l_3c.f_0 = (uintptr_t)(&l_c);
    t41 = ((struct o_1022a360_1 *)self)->f_8;
    ((struct o_1022a360_1 *)self)->f_80_4 = t39;
    t42 = (XI_AT(-64) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t41, (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t43 = (*out_ecx);
    l_3c.f_0 = 1u;
    l_40.f_0 = edi;
    t44 = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    ((struct o_1022a360_1 *)self)->f_82_2 = (uint16_t)((uint16_t)((uint32_t)t44 + (((uint32_t)t43 & 0xffff0000u) | ((uint16_t)(((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 - ((struct o_1022a360_1 *)self)->f_7e_2)))));
    (XI_AT(-68) KaListBox_SetListCnt((struct o_10221a80_0 *)self, edi, 1u, (*out_edi), t44, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    *out_ebx = l_2c.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_30.f_0;
    return;
L_1022a46d:;
E_1022a46d:;
    ebp = 0u;
    goto L_1022a46f;
    return;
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
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_12KaMenuEvitemFss_step_GetInstance(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a13) OnKeyDown_12KaMenuEvitemFss_step_GetInstance(((a0) == 0x1022a398u ? 1u : (a0) == 0x1022a39fu ? 2u : (a0) == 0x1022a3a1u ? 3u : (a0) == 0x1022a410u ? 4u : (a0) == 0x1022a428u ? 5u : (a0) == 0x1022a434u ? 6u : (a0) == 0x1022a439u ? 7u : (a0) == 0x1022a442u ? 8u : (a0) == 0x1022a44eu ? 9u : (a0) == 0x1022a45cu ? 10u : (a0) == 0x1022a460u ? 11u : (a0) == 0x1022a465u ? 12u : (a0) == 0x1022a46du ? 13u : (a0) == 0x1022a46fu ? 14u : (a0) == 0x1022a479u ? 15u : (a0) == 0x1022a4aau ? 16u : (a0) == 0x1022a4aeu ? 17u : (a0) == 0x1022a4bcu ? 18u : (a0) == 0x1022a4c4u ? 19u : (a0) == 0x1022a4d1u ? 20u : (a0) == 0x1022a4dbu ? 21u : (a0) == 0x1022a4e7u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
