/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dae10 */
#define XI_TYPED
#include "item_bag_window_open_101dae10.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "TargetMenu_GetByteAE_10160c80.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "mog_house_visiting_owner_get_100f9600.h"
#include "ntGameTimeGet_101039e0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "system_message_decode_and_put_100a1860.h"

uintptr_t item_bag_window_open(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct o_10165070_v3548 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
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
    void *t2;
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
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10145760_v42 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae1c;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae20;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae25;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae2e;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae35;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae38;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae43;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae48;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae4d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae57;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae5e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae6e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae73;
        case 14:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae7f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae82;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae8d;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae91;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101dae9e;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daebc;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daec1;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daec6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daeca;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daed6;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daee3;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daee8;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daef4;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daefb;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daefe;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daf0a;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daf11;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daf21;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daf26;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daf2d;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daf3d;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101daf5c;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (TargetMenu_GetByteAE((struct o_10160c80_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_101dae1c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101dae25;
    }
E_101dae20:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_101dae25:;
E_101dae25:;
    *out_ecx = (uintptr_t)((void *)ecx);
    t4 = (XI_AT(-20) YkMyroom_fn_101cc0d0((uintptr_t)((void *)(*out_ecx)), 0x44u, 0u, eax, (*out_ebx), edx, &pnx_callee_ebx, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_101dae2e:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101dae38;
    }
E_101dae35:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
L_101dae38:;
E_101dae38:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = g_105782b4;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = (uintptr_t)t7;
E_101dae43:;
    t11 = ((struct o_101dae10_v177 *)esi)->f_18;
    if ((uint32_t)t11 < (uint32_t)eax)
    {
        goto L_101dae4d;
    }
E_101dae48:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (uint32_t)eax & 0xffffff00u;
L_101dae4d:;
E_101dae4d:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = player_in_mog_house_or_nomad(arg4, (*out_edx), out_edx);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_101dae57:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101dae73;
    }
E_101dae5e:;
    *out_ebx = arg4;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-16) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, arg1, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t15;
E_101dae6e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101dae73:;
E_101dae73:;
    if (arg3 == 0)
    {
        eax = arg3;
        goto L_101dae8d;
    }
E_101dae7f:;
    *out_eax = arg3;
    *out_edx = edx;
    t16 = XI_CALL_AT(-8, (uintptr_t)arg3, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_101dae82:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101daf5c;
    }
L_101dae8d:;
E_101dae8d:;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_101daec1;
    }
E_101dae91:;
    *out_edx = g_1066346c->f_0;
    t19 = g_1066346c->f_0;
    XI_CALL_AT(-8, (uintptr_t)((struct o_101dae10_v229 *)t19)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_1066346c, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t20 = (*out_edx);
    edx = t20;
E_101dae9e:;
    t21 = g_10663468;
    ((struct o_101d1e90_v242 *)t21)->f_70 = (uint8_t)1u;
    ((struct o_101d1e90_v242 *)t21)->f_71 = (uint8_t)((uint8_t)arg4);
    *out_ebx = arg4;
    *out_eax = arg2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t22 = ((XI_AT(-20) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, arg2, 0, (*out_ebx), reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t22;
E_101daebc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101daec1:;
E_101daec1:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t23 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_101daec6:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101daee8;
    }
E_101daeca:;
    *out_ebx = arg4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = ((XI_AT(-16) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, arg1, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_101daed6:;
    *out_ebx = arg4;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-16) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (uintptr_t)g_10578158, 6u, in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t27;
E_101daee3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101daee8:;
E_101daee8:;
    *out_eax = eax;
    *out_ecx = g_104dfd98;
    t28 = g_104dfd98;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (CTkSocial_OnKeyDown_shared_step(t28, &pnx_callee_eax), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    eax = t29;
    ecx = t30;
E_101daef4:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101daefe;
    }
E_101daefb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return eax;
L_101daefe:;
E_101daefe:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = g_104dfd98;
    t31 = g_104dfd98;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (mog_house_visiting_owner_get(t31, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_101daf0a:;
    if (eax == 0)
    {
        goto L_101daf26;
    }
E_101daf11:;
    *out_ebx = arg4;
    *out_eax = eax;
    t35 = (XI_AT(-16) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, in_af, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, 0xbcu, 0xbcu >> 8, 0xbcu >> 16, &pnx_callee_eax, out_edx));
    eax = t35;
E_101daf21:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101daf26:;
E_101daf26:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-16) system_message_decode_and_put(0u, 0x2eu, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), reg_edi, (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t36 = (*out_edx);
    edx = t36;
E_101daf2d:;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)((struct o_101dae10_v229 *)g_1066346c->f_0)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_1066346c, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t37 = (*out_edx);
    edx = t37;
E_101daf3d:;
    t38 = g_10663468;
    ((struct o_101d1e90_v242 *)t38)->f_70 = (uint8_t)1u;
    ((struct o_101d1e90_v242 *)t38)->f_71 = (uint8_t)0u;
    *out_ebx = arg4;
    *out_eax = t38;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t39 = ((XI_AT(-20) Open_9YkWndBankFP13YkWndItemCtrl_native((struct o_101dc880_0 *)g_10663468, arg2, 0, (*out_ebx), reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t39;
L_101daf5c:;
E_101daf5c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bag_window_open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a20) item_bag_window_open(((a0) == 0x101dae1cu ? 1u : (a0) == 0x101dae20u ? 2u : (a0) == 0x101dae25u ? 3u : (a0) == 0x101dae2eu ? 4u : (a0) == 0x101dae35u ? 5u : (a0) == 0x101dae38u ? 6u : (a0) == 0x101dae43u ? 7u : (a0) == 0x101dae48u ? 8u : (a0) == 0x101dae4du ? 9u : (a0) == 0x101dae57u ? 10u : (a0) == 0x101dae5eu ? 11u : (a0) == 0x101dae6eu ? 12u : (a0) == 0x101dae73u ? 13u : (a0) == 0x101dae7fu ? 14u : (a0) == 0x101dae82u ? 15u : (a0) == 0x101dae8du ? 16u : (a0) == 0x101dae91u ? 17u : (a0) == 0x101dae9eu ? 18u : (a0) == 0x101daebcu ? 19u : (a0) == 0x101daec1u ? 20u : (a0) == 0x101daec6u ? 21u : (a0) == 0x101daecau ? 22u : (a0) == 0x101daed6u ? 23u : (a0) == 0x101daee3u ? 24u : (a0) == 0x101daee8u ? 25u : (a0) == 0x101daef4u ? 26u : (a0) == 0x101daefbu ? 27u : (a0) == 0x101daefeu ? 28u : (a0) == 0x101daf0au ? 29u : (a0) == 0x101daf11u ? 30u : (a0) == 0x101daf21u ? 31u : (a0) == 0x101daf26u ? 32u : (a0) == 0x101daf2du ? 33u : (a0) == 0x101daf3du ? 34u : (a0) == 0x101daf5cu ? 35u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (struct o_10165070_v3548 *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
