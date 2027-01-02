/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118260 */
#define XI_TYPED
#include "CTkMenuCtrlData_OnKeyDown_10118260.h"
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuData_GetCommand_1011b2a0.h"
#include "CTkMenuData_GetJumpTag_1011b220.h"
#include "CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu_1015e0f0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YmSePlayBeep_10037c50.h"

uintptr_t CTkMenuCtrlData_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            self = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011826c;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10118275;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118284;
        case 4:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1011828d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10118299;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1011829d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101182a3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101182ac;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101182bb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101182c2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101182c8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101182d1;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101182de;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101182ed;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101182f8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118303;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118311;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011831c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118324;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118328;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118332;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118338;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011833e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118344;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011834c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118356;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011835d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118362;
        case 29:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1011836b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118377;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011837f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118389;
        case 33:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10118395;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183a1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183ad;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183b1;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183b7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183bc;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183be;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183c3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183cb;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183d1;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183da;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101183ee;
        case 45:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_101183f9;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118405;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011840f;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118419;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011841e;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118424;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011842d;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011843c;
        case 53:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011843e;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118448;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011844d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118453;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118460;
        case 58:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_10118469;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118475;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118479;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011847f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10118488;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1011849c;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101184a0;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101184a7;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101184ad;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101184b4;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101184c2;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101184c6;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101184d4;
        default:
            break;
    }
    t1 = ((struct o_10118260_1 *)self)->f_10;
    if (t1 != 0xeu)
    {
        goto L_10118275;
    }
E_1011826c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10118275:;
E_10118275:;
    t2 = ((struct o_10118260_1 *)self)->f_56;
    if (((int16_t)t2) <= 0)
    {
        goto L_1011828d;
    }
E_10118284:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1011828d:;
E_1011828d:;
    t3 = ((uint32_t)in_eax & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
    *out_eax = t3;
    t4 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, t3, (*out_eax), (*out_edi), in_edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10118299:;
    if (eax == 0)
    {
        goto L_101182ac;
    }
E_1011829d:;
    t6 = ((struct o_10064230_v99 *)eax)->f_10;
    if (t6 != 0x10u)
    {
        goto L_101182ac;
    }
E_101182a3:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101182ac:;
E_101182ac:;
    if (((struct o_10118260_1 *)self)->f_5c == 0u)
    {
        loc_4 = 0u;
        goto L_101184a0;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_5c;
E_101182bb:;
    if (((struct o_10118260_1 *)self)->f_5d == 0u)
    {
        goto L_101182d1;
    }
E_101182c2:;
    if (((uint16_t)arg1) == 6u)
    {
        goto L_101182d1;
    }
E_101182c8:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101182d1:;
E_101182d1:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 0x1cu)
    {
        loc_4 = 0u;
        goto L_101184a0;
    }
E_101182de:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 1u))
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 3:
            goto L_101182ed;
        case 4:
            ecx = 1u;
            goto L_10118395;
        case 5:
            ecx = 2u;
            goto L_1011843e;
        case 8:
            goto L_101183f9;
        case 19:
            goto L_1011836b;
        case 28:
            ecx = 5u;
            goto L_10118469;
        case 6:
            ;
        case 7:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            loc_4 = 0u;
            goto L_101184a0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101182ed:;
E_101182ed:;
    if (((struct o_10118260_1 *)self)->f_61 == 0u)
    {
        loc_4 = 0u;
    }
    else
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_61;
    E_101182f8:;
        t43 = ((struct o_10118260_1 *)self)->f_58;
        if (((int16_t)t43) <= 0)
        {
            loc_4 = 0u;
        }
        else
        {
        E_10118303:;
            t44 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
            *out_eax = eax;
            t45 = CTkMenuData_GetJumpTag((struct o_1011b220_0 *)((struct o_10118260_1 *)self)->f_4, t44, arg1);
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
        E_10118311:;
            if (((int16_t)eax) < 0)
            {
                loc_4 = 0u;
            }
            else
            {
                edi = eax;
            E_1011831c:;
                *out_edi = edi;
                *out_eax = eax;
                t47 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, edi, (*out_eax), (*out_edi), edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t48 = (*out_edx);
                eax = t47;
                edx = t48;
            E_10118324:;
                if (eax == 0)
                {
                    goto L_10118332;
                }
            E_10118328:;
                t49 = ((struct o_10064230_v99 *)eax)->f_10;
                if (t49 == 0x10u)
                {
                    loc_4 = 0u;
                    goto L_101184a0;
                }
            L_10118332:;
            E_10118332:;
                if (((uint16_t)edi) != ((struct o_10118260_1 *)self)->f_4c)
                {
                E_1011833e:;
                    ((struct o_10118260_1 *)self)->f_5a = (uint16_t)0u;
                }
                else
                {
                E_10118338:;
                    ((struct o_10118260_1 *)self)->f_5a = (uint16_t)((uint16_t)arg1);
                }
            E_10118344:;
                t50 = (XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, (struct o_10118db0_1 *)self, edi, in_af, in_cf, in_df, eax, (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t51 = (*out_ecx);
                t52 = (*out_edx);
                eax = t50;
                ecx = t51;
                edx = t52;
            E_1011834c:;
                if (((struct o_10118260_1 *)self)->f_85 != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_85;
                E_10118356:;
                    t53 = ((struct o_10118260_1 *)self)->f_5a;
                    if (((uint16_t)t53) == 0u)
                    {
                    E_1011835d:;
                        *out_edx = edx;
                        (XI_AT(-20) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
                        t54 = (*out_edx);
                        edx = t54;
                    }
                }
            E_10118362:;
                ((struct o_10118260_1 *)self)->f_4c = (uint16_t)((uint16_t)edi);
                loc_4 = 0u;
            }
        }
    }
L_101184a0:;
E_101184a0:;
    if (((struct o_10118260_1 *)self)->f_c != 0)
    {
    E_101184a7:;
        t55 = ((struct o_10118260_1 *)self)->f_10;
        if (t55 != 0xeu)
        {
        E_101184ad:;
            if (((struct o_10118260_1 *)self)->f_4 != 0)
            {
                eax = (uintptr_t)((struct o_10118260_1 *)self)->f_4;
            E_101184b4:;
                *out_eax = (uint32_t)eax + 0x46u;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t56 = (XI_AT(-24) CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(0u, (struct o_1015e0f0_1 *)(&g_10621838), (uint32_t)eax + 0x46u, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_zf, (struct o_1015e0f0_1 *)(*out_ebp), reg_ebx, (struct o_1015e0f0_11 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t57 = (*out_edx);
                eax = t56;
                edx = t57;
            E_101184c2:;
                if (((uint8_t)eax) != 0u)
                {
                E_101184c6:;
                    t58 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
                    XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10118260_1 *)self)->f_c) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10118260_1 *)self)->f_c, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)t58);
                }
            }
        }
    }
E_101184d4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_4;
L_1011836b:;
E_1011836b:;
    t39 = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
    *out_eax = t39;
    t40 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, t39, (*out_eax), (*out_edi), edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_10118377:;
    if (eax == 0)
    {
        loc_4 = 0u;
    }
    else
    {
    E_1011837f:;
        t42 = ((struct o_10064230_v99 *)eax)->f_10;
        if (t42 == 5u)
        {
            loc_4 = 0u;
        }
        else
        {
        E_10118389:;
            ((struct o_100083d0_v160 *)eax)->f_10 = 2u;
            loc_4 = 0u;
        }
    }
    goto L_101184a0;
L_10118395:;
E_10118395:;
    t26 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    t27 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, t26, (*out_eax), (*out_edi), edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_101183a1:;
    if (((struct o_10118260_1 *)self)->f_86 == 0u)
    {
        edi = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_86;
    }
    else
    {
        edi = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_86;
    E_101183ad:;
        if (edi == 0)
        {
            goto L_101183be;
        }
    E_101183b1:;
        t30 = ((struct o_10064230_v99 *)edi)->f_10;
        if (t30 != 5u)
        {
            goto L_101183be;
        }
    E_101183b7:;
        *out_eax = eax;
        *out_edx = edx;
        t31 = (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    E_101183bc:;
    }
L_101183c3:;
E_101183c3:;
    if (edi == 0)
    {
        loc_4 = 0u;
        goto L_101184a0;
    }
E_101183cb:;
    t35 = ((struct o_10064230_v99 *)edi)->f_10;
    if (t35 != 5u)
    {
        goto L_101183da;
    }
E_101183d1:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101183be:;
E_101183be:;
    *out_eax = eax;
    *out_edx = edx;
    t33 = (XI_AT(-20) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    goto L_101183c3;
L_101183da:;
E_101183da:;
    ((struct o_100083d0_v160 *)edi)->f_10 = 1u;
    t36 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
    *out_eax = eax;
    t37 = CTkMenuData_GetCommand((struct o_1011b2a0_0 *)((struct o_10118260_1 *)self)->f_4, t36);
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_101183ee:;
    ((struct o_10118260_1 *)self)->f_5e = (uint16_t)9u;
L_1011849c:;
E_1011849c:;
    loc_4 = eax;
    goto L_101184a0;
L_101183f9:;
E_101183f9:;
    t18 = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
    *out_eax = t18;
    t19 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, t18, (*out_eax), (*out_edi), edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_10118405:;
    if (eax == 0)
    {
        loc_4 = 0u;
        goto L_101184a0;
    }
    edi = eax;
E_1011840f:;
    if (((struct o_10118260_1 *)self)->f_85 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_85;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_85;
    E_10118419:;
        *out_eax = eax;
        *out_edx = edx;
        t22 = (XI_AT(-20) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_1011841e:;
    t24 = ((struct o_10064230_v99 *)edi)->f_10;
    if (t24 != 5u)
    {
        goto L_1011842d;
    }
E_10118424:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1011842d:;
E_1011842d:;
    ((struct o_10062900_v424 *)edi)->f_28 = (uint16_t)0xffffu;
    *out_edx = edx;
    CTkDrawCtrlButton_SetMenuCtrlID((struct o_10119970_0 *)((struct o_10118260_v579 *)(*out_ecx)), 1u, (*out_edx), out_edx);
    t25 = (*out_edx);
    edx = t25;
E_1011843c:;
    loc_4 = 0u;
    goto L_101184a0;
L_1011843e:;
E_1011843e:;
    if (((struct o_10118260_1 *)self)->f_84 == 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_84;
    }
    else
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffffff00u) | ((struct o_10118260_1 *)self)->f_84;
    E_10118448:;
        *out_eax = eax;
        *out_edx = edx;
        t15 = (XI_AT(-20) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_1011844d:;
    t17 = ((struct o_10118260_1 *)self)->f_34;
    if ((t17 & 2u) != 0u)
    {
        loc_4 = 0u;
        goto L_101184a0;
    }
E_10118453:;
    (XI_AT(-28) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)self, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
E_10118460:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10118469:;
E_10118469:;
    t8 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    t9 = (uintptr_t)(XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, t8, (*out_eax), (*out_edi), edx, (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10118475:;
    if (eax == 0)
    {
        loc_4 = 0u;
        goto L_101184a0;
    }
E_10118479:;
    t11 = ((struct o_10064230_v99 *)eax)->f_10;
    if (t11 != 5u)
    {
        goto L_10118488;
    }
E_1011847f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10118488:;
E_10118488:;
    ((struct o_100083d0_v160 *)eax)->f_10 = 1u;
    t12 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10118260_1 *)self)->f_4c;
    *out_eax = (uintptr_t)((struct o_100083d0_v160 *)eax);
    t13 = CTkMenuData_GetCommand((struct o_1011b2a0_0 *)((struct o_10118260_1 *)self)->f_4, t12);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    goto L_1011849c;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a18) CTkMenuCtrlData_OnKeyDown(((a0) == 0x1011826cu ? 1u : (a0) == 0x10118275u ? 2u : (a0) == 0x10118284u ? 3u : (a0) == 0x1011828du ? 4u : (a0) == 0x10118299u ? 5u : (a0) == 0x1011829du ? 6u : (a0) == 0x101182a3u ? 7u : (a0) == 0x101182acu ? 8u : (a0) == 0x101182bbu ? 9u : (a0) == 0x101182c2u ? 10u : (a0) == 0x101182c8u ? 11u : (a0) == 0x101182d1u ? 12u : (a0) == 0x101182deu ? 13u : (a0) == 0x101182edu ? 14u : (a0) == 0x101182f8u ? 15u : (a0) == 0x10118303u ? 16u : (a0) == 0x10118311u ? 17u : (a0) == 0x1011831cu ? 18u : (a0) == 0x10118324u ? 19u : (a0) == 0x10118328u ? 20u : (a0) == 0x10118332u ? 21u : (a0) == 0x10118338u ? 22u : (a0) == 0x1011833eu ? 23u : (a0) == 0x10118344u ? 24u : (a0) == 0x1011834cu ? 25u : (a0) == 0x10118356u ? 26u : (a0) == 0x1011835du ? 27u : (a0) == 0x10118362u ? 28u : (a0) == 0x1011836bu ? 29u : (a0) == 0x10118377u ? 30u : (a0) == 0x1011837fu ? 31u : (a0) == 0x10118389u ? 32u : (a0) == 0x10118395u ? 33u : (a0) == 0x101183a1u ? 34u : (a0) == 0x101183adu ? 35u : (a0) == 0x101183b1u ? 36u : (a0) == 0x101183b7u ? 37u : (a0) == 0x101183bcu ? 38u : (a0) == 0x101183beu ? 39u : (a0) == 0x101183c3u ? 40u : (a0) == 0x101183cbu ? 41u : (a0) == 0x101183d1u ? 42u : (a0) == 0x101183dau ? 43u : (a0) == 0x101183eeu ? 44u : (a0) == 0x101183f9u ? 45u : (a0) == 0x10118405u ? 46u : (a0) == 0x1011840fu ? 47u : (a0) == 0x10118419u ? 48u : (a0) == 0x1011841eu ? 49u : (a0) == 0x10118424u ? 50u : (a0) == 0x1011842du ? 51u : (a0) == 0x1011843cu ? 52u : (a0) == 0x1011843eu ? 53u : (a0) == 0x10118448u ? 54u : (a0) == 0x1011844du ? 55u : (a0) == 0x10118453u ? 56u : (a0) == 0x10118460u ? 57u : (a0) == 0x10118469u ? 58u : (a0) == 0x10118475u ? 59u : (a0) == 0x10118479u ? 60u : (a0) == 0x1011847fu ? 61u : (a0) == 0x10118488u ? 62u : (a0) == 0x1011849cu ? 63u : (a0) == 0x101184a0u ? 64u : (a0) == 0x101184a7u ? 65u : (a0) == 0x101184adu ? 66u : (a0) == 0x101184b4u ? 67u : (a0) == 0x101184c2u ? 68u : (a0) == 0x101184c6u ? 69u : (a0) == 0x101184d4u ? 70u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
