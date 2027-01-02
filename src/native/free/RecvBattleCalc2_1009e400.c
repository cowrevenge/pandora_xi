/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009e400 */
#define XI_TYPED
#include "RecvBattleCalc2_1009e400.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_Unpack_1018ca40.h"
#include "CXiSchStatus_ctor_1018c610.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "RecvBattleCalc2_menu_casttime_10222e10.h"
#include "RecvBattleCalc2_noop_helper_10222e00.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_SetCastMagicID_10085450.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "YkWndItemUse_menu_casttime_101f3550.h"
#include "battle_calc_open_casttime_menu_1022b3d0.h"
#include "battle_menu_casttime_1022b420.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CKaTarget_CheckValidChar */
#ifdef XI_JUDGE32
#include "CKaTarget_CheckValidChar_10157c60.h"
#ifdef XI_STACK
#define CKaTarget_CheckValidChar(sp, a0, a1, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(CKaTarget_CheckValidChar)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define CKaTarget_CheckValidChar(sp, a0, a1, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(CKaTarget_CheckValidChar)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t CKaTarget_CheckValidChar(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, ...);
#define CKaTarget_CheckValidChar(sp, ...) (CKaTarget_CheckValidChar)(__VA_ARGS__)
#endif
uint32_t RecvBattleCalc2(uint32_t pnx_entry, void *self, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, struct o_1009e400_9 *machine_ebx, struct o_1009e400_10 *machine_edi, struct o_1009e400_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1007eb60_v57 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_1007eb60_v57 *l_4;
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
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    struct o_1009e400_10 *t1;
    uintptr_t t10;
    struct o_1009e400_11 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    void *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1009e400_10 *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e413;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e41e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e420;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e433;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e44a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e464;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e46c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e481;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e496;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e49a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e4a4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e4b8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e4c3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e4cd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e4db;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e4e4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e4f7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e511;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e51b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e530;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e540;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e550;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e560;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e568;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e56e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e57a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e589;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e59c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e5a8;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e5b4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e5be;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e5c8;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e5df;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e5e8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e5f3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e602;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e607;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e614;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e617;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e627;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e630;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e63b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e64d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e652;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e664;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e669;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e66e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e678;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e69a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e6ab;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e6b9;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1009e6c1;
        default:
            break;
    }
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_1009e400_10 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
    E_1009e41e:;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
    E_1009e413:;
        *out_eax = (uintptr_t)((struct o_1009e400_10 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (CXiSchStatus_ctor((struct o_100a8e30_v282 *)((struct o_1009e400_10 *)eax), &pnx_callee_eax, out_edx), ((struct o_1009e400_10 *)pnx_callee_eax));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
        edi = (uintptr_t)t4;
    }
E_1009e420:;
    *out_edx = edx;
    t7 = menu_fulllog_fn_101cc4f0();
    t8 = (*out_edx);
    if (edi == 0)
    {
        eax = t7;
        edx = t8;
        loc_4 = t7;
        goto L_1009e560;
    }
    edx = t8;
    ebp = t7;
    loc_4 = t7;
E_1009e433:;
    *out_eax = arg3 + 4u;
    *out_edx = edx;
    t9 = (XI_AT(-28) CXiSchStatus_Unpack(0u, edi, (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_ebp), (*out_ebx), (uint32_t)(*out_edi), (*out_esi), arg3 + 4u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    if (t9 == 0)
    {
        eax = t9;
        edx = t10;
        goto L_1009e550;
    }
    eax = t9;
    edx = t10;
E_1009e44a:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = ((struct o_1009e400_11 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)((struct x_CXiSchStatus *)edi), (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)((struct x_CXiSchStatus *)edi), (*out_edx), out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)((struct x_CXiSchStatus *)edi), (*out_esi), out_edx);
    t14 = (*out_edx);
    if (t11 == 0)
    {
        eax = t13;
        edx = t14;
        goto L_1009e550;
    }
    eax = t13;
    edx = t14;
    ebx = t13;
    esi = (uintptr_t)t11;
E_1009e464:;
    if (ebx == 0)
    {
        goto L_1009e550;
    }
E_1009e46c:;
    if (!((((struct o_1009e400_v496 *)((struct o_1009e400_v441 *)esi)->f_70)->f_120 >> 9u) & 1u))
    {
        eax = ((struct o_1009e400_v441 *)esi)->f_70;
        goto L_1009e550;
    }
    eax = ((struct o_1009e400_v441 *)esi)->f_70;
E_1009e481:;
    if (!((((struct o_n23092 *)((struct o_1009e400_v434 *)ebx)->f_70)->f_120 >> 9u) & 1u))
    {
        edx = ((struct o_1009e400_v434 *)ebx)->f_70;
        goto L_1009e550;
    }
    edx = ((struct o_1009e400_v434 *)ebx)->f_70;
E_1009e496:;
    if (ebp == 0)
    {
        goto L_1009e511;
    }
E_1009e49a:;
    if (((struct o_1008f500_v402 *)ebp)->f_78 != ((struct o_1009e400_v449 *)eax)->f_78)
    {
        edx = ((struct o_1008f500_v402 *)ebp)->f_78;
        goto L_1009e4b8;
    }
    edx = ((struct o_1008f500_v402 *)ebp)->f_78;
E_1009e4a4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)ebp, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t16 = (*out_edx);
    if (((uint8_t)t15) != 0u)
    {
        eax = t15;
        edx = t16;
        goto L_1009e550;
    }
    edx = t16;
L_1009e4b8:;
E_1009e4b8:;
    if (((struct o_1009e400_v462 *)ebp)->f_78 != ((struct o_n23092 *)((struct o_1009e400_v434 *)ebx)->f_70)->f_78)
    {
        goto L_1009e511;
    }
    eax = ((struct o_1009e400_v434 *)ebx)->f_70;
E_1009e4c3:;
    if (g_10487e48 != 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | g_10487e48;
        goto L_1009e51b;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | g_10487e48;
E_1009e4cd:;
    if (g_1057876c == 0)
    {
        goto L_1009e568;
    }
    ecx = g_1057876c;
E_1009e4db:;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t17 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t18 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        edx = t18;
    }
    else
    {
        eax = t17;
        edx = t18;
    E_1009e4e4:;
        *out_eax = eax;
        *out_edx = edx;
        t19 = (uint32_t)(XI_AT(-28) CTkMenuMng_CTkMenuMng_IsPropertyWindow((void *)(&g_10621838), 0x20000u, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
        t20 = (*out_edx);
        if (((uint8_t)t19) != 0u)
        {
            edx = t20;
        }
        else
        {
        E_1009e4f7:;
            t21 = ((struct o_1009e400_v496 *)((struct o_1009e400_v441 *)esi)->f_70)->f_78;
            t22 = ((struct o_1009e400_v496 *)((struct o_1009e400_v441 *)esi)->f_70)->f_74;
            *out_edx = ((struct o_1009e400_v441 *)esi)->f_70;
            t23 = ((struct o_1009e400_v441 *)esi)->f_70;
            {
                l_20.f_0 = t21;
                CKaTarget_CheckValidChar(-40, g_1057876c, 0u, t22, 1u, (*out_esi), t22, 0u, 1u, 0u);
            }
            t24 = (*out_edx);
            edx = t24;
        }
    }
L_1009e511:;
E_1009e511:;
    if (g_10487e48 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | g_10487e48;
        goto L_1009e568;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | g_10487e48;
L_1009e51b:;
E_1009e51b:;
    if (((((uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4) >> 8u) & 4u) == 0u)
    {
        ebp = g_104808fc.f_0_4;
        goto L_1009e56e;
    }
    ebp = g_104808fc.f_0_4;
E_1009e530:;
    if ((((struct o_1009e400_v496 *)((struct o_1009e400_v441 *)esi)->f_70)->f_120 >> 7u) & 1u)
    {
        eax = ((struct o_1009e400_v496 *)((struct o_1009e400_v441 *)esi)->f_70)->f_120 >> 7u;
        goto L_1009e550;
    }
E_1009e540:;
    if (!((((struct o_n23092 *)((struct o_1009e400_v434 *)ebx)->f_70)->f_120 >> 7u) & 1u))
    {
        goto L_1009e56e;
    }
    eax = ((struct o_n23092 *)((struct o_1009e400_v434 *)ebx)->f_70)->f_120 >> 7u;
L_1009e550:;
E_1009e550:;
    *out_edx = edx;
    t51 = (XI_AT(-24) CXiSchStatus_Destructor((struct o_1018c620_0 *)edi, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    t54 = (XI_AT(-28) operator_delete(edi, &pnx_callee_eax, out_ecx));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
L_1009e560:;
E_1009e560:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e568:;
E_1009e568:;
    ebp = g_104808fc.f_0_4;
L_1009e56e:;
E_1009e56e:;
    if (((uint32_t)((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_c - 1u) > 0xeu)
    {
        eax = ((struct o_1009e400_10 *)edi)->f_c;
        goto L_1009e550;
    }
    eax = ((struct o_1009e400_10 *)edi)->f_c;
    ecx = (uint32_t)((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_c - 1u;
E_1009e57a:;
    switch ((uint32_t)ecx)
    {
        case 0:
            ;
        case 1:
            goto L_1009e589;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 10:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            goto L_1009e69a;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            goto L_1009e5a8;
        case 11:
            goto L_1009e59c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1009e589:;
E_1009e589:;
    *out_eax = eax;
    *out_edx = ((struct o_1009e400_v529 *)esi)->f_0;
    t48 = ((struct o_1009e400_v529 *)esi)->f_0;
    t49 = XI_CALL_AT(-20, (uintptr_t)((struct o_1009e400_v531 *)t48)->f_2b4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009e400_v529 *)esi), (uintptr_t)0u, 1u, (uintptr_t)edi);
    t50 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t50;
    return ((uint32_t)t49 & 0xffffff00u) | 1u;
L_1009e59c:;
E_1009e59c:;
    t39 = ((struct o_1009e400_v541 *)eax)->f_10;
    eax = t39;
    loc_1c = esi;
    loc_20 = t39;
L_1009e678:;
E_1009e678:;
    *out_eax = eax;
    *out_edx = ((struct o_1009e400_v529 *)esi)->f_0;
    t40 = ((struct o_1009e400_v529 *)esi)->f_0;
    t41 = XI_CALL_AT(-20, (uintptr_t)((struct o_1009e400_v531 *)t40)->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009e400_v529 *)esi), (uintptr_t)0u, 3u, (uintptr_t)loc_20, (uintptr_t)loc_1c, (uintptr_t)0u);
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = (XI_AT(-24) CXiSchStatus_Destructor((struct o_1018c620_0 *)edi, t41, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    t46 = (uint32_t)(XI_AT(-28) operator_delete(edi, &pnx_callee_eax, out_ecx));
    t47 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t47;
    return (t46 & 0xffffff00u) | 1u;
L_1009e5a8:;
E_1009e5a8:;
    if ((((struct o_1009e400_v496 *)((struct o_1009e400_v441 *)esi)->f_70)->f_78 & 0xff000000u) == 0u)
    {
    E_1009e5b4:;
        if (((struct o_1009e400_v571 *)esi)->f_f8_1 != 0u)
        {
        E_1009e5be:;
            ((struct o_1009e400_v572 *)esi)->f_7d8 = 0x20202020u;
        }
    }
E_1009e5c8:;
    if (((uint16_t)((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_10) != 0x6163u)
    {
        eax = (uint16_t)((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_10;
        edx = ((struct o_1009e400_10 *)edi)->f_c;
    E_1009e627:;
        *out_eax = eax;
        *out_edx = edx;
        t34 = (XI_AT(-24) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t35 = (*out_edx);
        if (esi == t34)
        {
            edx = t35;
        E_1009e630:;
            if (((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_c != 0xau)
            {
                eax = ((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_c;
                ecx = ((struct o_1009e400_10 *)edi)->f_c;
            E_1009e64d:;
                if (eax != 8u)
                {
                E_1009e664:;
                    if (eax == 9u)
                    {
                    E_1009e669:;
                        {
                            pnx_callee_eax = (*out_eax);
                            ((XI_AT(-24) YkWndItemUse_menu_casttime(&pnx_callee_eax, out_edx)), pnx_callee_eax);
                        }
                    }
                }
                else
                {
                E_1009e652:;
                    t37 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1009e400_16 *)ecx)->f_20->f_14;
                    {
                        l_18.f_0 = t37;
                        (XI_AT(-28) battle_menu_casttime((*out_eax), out_edx));
                    }
                }
            }
            else
            {
                eax = ((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_c;
                ecx = ((struct o_1009e400_10 *)edi)->f_c;
            E_1009e63b:;
                t36 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1009e400_16 *)ecx)->f_20->f_14;
                {
                    l_18.f_0 = t36;
                    (XI_AT(-28) RecvBattleCalc2_menu_casttime((*out_eax), out_edx));
                }
            }
        }
    }
    else
    {
        eax = (uint16_t)((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_10;
        edx = ((struct o_1009e400_10 *)edi)->f_c;
    E_1009e5df:;
        *out_eax = eax;
        *out_edx = edx;
        t29 = (XI_AT(-24) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t30 = (*out_edx);
        if (esi == t29)
        {
            edx = t30;
        E_1009e5e8:;
            if (((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_c != 0xau)
            {
                eax = ((struct o_1009e400_10 *)edi)->f_c;
                ecx = ((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_c;
                goto L_1009e602;
            }
            eax = ((struct o_1009e400_10 *)edi)->f_c;
        E_1009e5f3:;
            t31 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1009e400_16 *)eax)->f_20->f_14;
            RecvBattleCalc2_noop_helper();
        L_1009e614:;
        E_1009e614:;
        }
    L_1009e617:;
    E_1009e617:;
        t33 = ((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_10;
        (XI_AT(-28) XiActor_SetCastMagicID((struct o_10085450_0 *)esi, t33));
    }
E_1009e66e:;
    t38 = ((struct o_n23093 *)((struct o_1009e400_10 *)edi)->f_c)->f_10;
    eax = ((struct o_1009e400_10 *)edi)->f_c;
    loc_1c = esi;
    loc_20 = t38;
    goto L_1009e678;
L_1009e602:;
E_1009e602:;
    if (ecx != 8u)
    {
        goto L_1009e617;
    }
E_1009e607:;
    t32 = (void *)XI_NARROW(((uint32_t)ecx & 0xffff0000u) | ((struct o_1009e400_16 *)eax)->f_20->f_14);
    (XI_AT(-28) battle_calc_open_casttime_menu(t32, (uintptr_t)t32, (*out_eax), &pnx_callee_eax));
    goto L_1009e614;
L_1009e69a:;
E_1009e69a:;
    if (((struct o_1009e400_v462 *)loc_4)->f_78 != ((struct o_1009e400_v496 *)((struct o_1009e400_v441 *)esi)->f_70)->f_78)
    {
        eax = ((struct o_1009e400_v441 *)esi)->f_70;
        goto L_1009e6c1;
    }
    eax = ((struct o_1009e400_v441 *)esi)->f_70;
E_1009e6ab:;
    if ((((uint32_t)ebp | (uint32_t)g_1047fb40.f_0_4) & 0x1000u) != 0u)
    {
        goto L_1009e6c1;
    }
E_1009e6b9:;
    if (((uint8_t)edx) != 0u)
    {
        goto L_1009e550;
    }
L_1009e6c1:;
E_1009e6c1:;
    *out_eax = eax;
    *out_edx = ((struct o_1009e400_v529 *)esi)->f_0;
    t26 = ((struct o_1009e400_v529 *)esi)->f_0;
    t27 = XI_CALL_AT(-20, (uintptr_t)((struct o_1009e400_v531 *)t26)->f_2c0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1009e400_v529 *)esi), (uintptr_t)0u, 1u, (uintptr_t)edi);
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t28;
    return ((uint32_t)t27 & 0xffffff00u) | 1u;
}

#undef CKaTarget_CheckValidChar
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvBattleCalc2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) RecvBattleCalc2(((a0) == 0x1009e413u ? 1u : (a0) == 0x1009e41eu ? 2u : (a0) == 0x1009e420u ? 3u : (a0) == 0x1009e433u ? 4u : (a0) == 0x1009e44au ? 5u : (a0) == 0x1009e464u ? 6u : (a0) == 0x1009e46cu ? 7u : (a0) == 0x1009e481u ? 8u : (a0) == 0x1009e496u ? 9u : (a0) == 0x1009e49au ? 10u : (a0) == 0x1009e4a4u ? 11u : (a0) == 0x1009e4b8u ? 12u : (a0) == 0x1009e4c3u ? 13u : (a0) == 0x1009e4cdu ? 14u : (a0) == 0x1009e4dbu ? 15u : (a0) == 0x1009e4e4u ? 16u : (a0) == 0x1009e4f7u ? 17u : (a0) == 0x1009e511u ? 18u : (a0) == 0x1009e51bu ? 19u : (a0) == 0x1009e530u ? 20u : (a0) == 0x1009e540u ? 21u : (a0) == 0x1009e550u ? 22u : (a0) == 0x1009e560u ? 23u : (a0) == 0x1009e568u ? 24u : (a0) == 0x1009e56eu ? 25u : (a0) == 0x1009e57au ? 26u : (a0) == 0x1009e589u ? 27u : (a0) == 0x1009e59cu ? 28u : (a0) == 0x1009e5a8u ? 29u : (a0) == 0x1009e5b4u ? 30u : (a0) == 0x1009e5beu ? 31u : (a0) == 0x1009e5c8u ? 32u : (a0) == 0x1009e5dfu ? 33u : (a0) == 0x1009e5e8u ? 34u : (a0) == 0x1009e5f3u ? 35u : (a0) == 0x1009e602u ? 36u : (a0) == 0x1009e607u ? 37u : (a0) == 0x1009e614u ? 38u : (a0) == 0x1009e617u ? 39u : (a0) == 0x1009e627u ? 40u : (a0) == 0x1009e630u ? 41u : (a0) == 0x1009e63bu ? 42u : (a0) == 0x1009e64du ? 43u : (a0) == 0x1009e652u ? 44u : (a0) == 0x1009e664u ? 45u : (a0) == 0x1009e669u ? 46u : (a0) == 0x1009e66eu ? 47u : (a0) == 0x1009e678u ? 48u : (a0) == 0x1009e69au ? 49u : (a0) == 0x1009e6abu ? 50u : (a0) == 0x1009e6b9u ? 51u : (a0) == 0x1009e6c1u ? 52u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_1009e400_9 *)(uintptr_t)(a9), (struct o_1009e400_10 *)(uintptr_t)(a10), (struct o_1009e400_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
