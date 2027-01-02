/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022cf30 */
#define XI_TYPED
#include "CheckUse_i_1022cf30.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "CheckUse_i_inner_step_10102050.h"
#include "CheckUse_i_shared_step_10101d00.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_status_blocks_action_101cbec0.h"

uintptr_t CheckUse_i(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100991f0_r *t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    void *t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t5;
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
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf3d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf46;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf5c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf65;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf72;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf7f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf88;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf91;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cf9a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfa3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfad;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfb6;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfc1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfc9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfd1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfda;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfe3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cfec;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022cff5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d006;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d016;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d049;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d052;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d062;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d088;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d091;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d099;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d0a1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d0ab;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d0b4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d0ce;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d0e6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d0ec;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d0f5;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d0fd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d105;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d116;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d11c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1022d136;
        default:
            break;
    }
    if (g_10667a74 != 0)
    {
        ecx = g_10667a74;
        goto L_1022cf46;
    }
E_1022cf3d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1022cf46:;
E_1022cf46:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = arg_0x4;
    t2 = call_player_actor_status_is_stub((uint32_t)t1 * 0x19u, out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t4;
        esi = (uint32_t)ecx + ((uint32_t)t1 * 0x64u);
        ecx = t3;
        edi = t1;
        goto L_1022cf65;
    }
E_1022cf5c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 9u;
L_1022cf65:;
E_1022cf65:;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = player_is_on_chocobo(eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        goto L_1022d136;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_1022cf72:;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = player_is_on_mount(eax, out_ecx, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        goto L_1022d136;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_1022cf7f:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t11 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_1022cf91;
    }
E_1022cf88:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xau;
L_1022cf91:;
E_1022cf91:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t14 = (player_status_blocks_action(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_1022cfa3;
    }
E_1022cf9a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xbu;
L_1022cfa3:;
E_1022cfa3:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t17 = KmItem_fn_100fc160();
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (!(((uint32_t)t17 >> 8u) & 1u))
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_1022cfb6;
    }
E_1022cfad:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 7u;
L_1022cfb6:;
E_1022cfb6:;
    if (((int16_t)g_106671e0.a_0[(int32_t)((uint32_t)edi)]) <= 0)
    {
        goto L_1022cfe3;
    }
E_1022cfc1:;
    if (((int32_t)edi) < 896)
    {
        goto L_1022cfda;
    }
E_1022cfc9:;
    if (((int32_t)edi) > 1023)
    {
        goto L_1022cfda;
    }
E_1022cfd1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xcu;
L_1022cfda:;
E_1022cfda:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 4u;
L_1022cfe3:;
E_1022cfe3:;
    if (g_10485824.f_0_1 & 1u)
    {
        goto L_1022cff5;
    }
E_1022cfec:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_1022cff5:;
E_1022cff5:;
    t20 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    if (t20 == 0)
    {
        edx = g_10485640.f_0_4;
        ebx = 0u;
    }
    else
    {
        eax = (uintptr_t)t20;
        edx = g_10485640.f_0_4;
    E_1022d006:;
        ebx = ((struct o_1014abd0_v55 *)eax)->a_8[(uint8_t)edx].f_0;
    }
E_1022d016:;
    t21 = ((struct o_1022cf30_v335 *)esi)->f_5c;
    t22 = (t21 & 0xffffff00u) | ((struct o_1022cf30_v335 *)esi)->f_44;
    t23 = ((uint32_t)((uintptr_t)(&((struct o_1022cf30_v335 *)esi)->p_e) & 0xffffff00u)) | ((struct o_1022cf30_v335 *)esi)->f_2;
    t24 = (t22 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    t25 = (void *)XI_NARROW((t23 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))));
    t26 = (t24 & 0xffffff00u) | ((uint8_t)((uint32_t)edx >> 8u));
    *out_ebx = ebx;
    *out_eax = t26;
    *out_edx = edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        t27 = CheckUse_i_inner_step((uintptr_t)t25, (uint16_t *)(&((struct o_1022cf30_v335 *)esi)->p_e), t21, (*out_ebx), (*out_esi), edx, t26, (uintptr_t)t25, t24, t23, t22, (uintptr_t)(&g_10485a30), ebx);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        goto L_1022d052;
    }
E_1022d049:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 2u;
L_1022d052:;
E_1022d052:;
    *out_eax = eax;
    *out_edx = edx;
    t30 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (t30 == 0)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_1022d091;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    ebx = t30;
E_1022d062:;
    t33 = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1022cd40_v5 *)esi)->f_44;
    t34 = ((uint32_t)edx & 0xffffff00u) | ((struct o_1022cd40_v5 *)esi)->f_2;
    t35 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1022cd40_v5 *)esi)->f_a;
    *out_eax = t35;
    *out_edx = t34;
    t36 = (uint32_t)(XI_AT(-32) CheckUse_i_shared_step((uint16_t *)(&g_10485a30), t35, t34, t33, out_ecx));
    t37 = (*out_edx);
    if (((int32_t)((uint16_t)t36)) <= ((int32_t)((struct o_1022cf30_v396 *)ebx)->f_24))
    {
        eax = (uint16_t)t36;
        ecx = ((struct o_1022cf30_v396 *)ebx)->f_24;
        edx = t37;
        goto L_1022d091;
    }
E_1022d088:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 3u;
L_1022d091:;
E_1022d091:;
    if (((int32_t)edi) < 512)
    {
        goto L_1022d0f5;
    }
E_1022d099:;
    if (((int32_t)edi) >= 736)
    {
        goto L_1022d0fd;
    }
E_1022d0a1:;
    if (((int16_t)g_106679e0) <= 0)
    {
        goto L_1022d0b4;
    }
E_1022d0ab:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_1022d0b4:;
E_1022d0b4:;
    t38 = g_10485640.f_0_1;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(t38 != 0x10u))) << 0);
    ecx = ((uint32_t)ecx & 0xffffff00u) | (t38 != 0x10u);
    ebx = arg_0x4;
    esi = 0u;
    edi = (uint32_t)edi - 0x200u;
L_1022d0ce:;
E_1022d0ce:;
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t39 = CheckUse_i_shared_step_a(ebx, 0x1000u, esi, (*out_eax));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (edi == (uint8_t)t39)
    {
        goto L_1022d116;
    }
    eax = (uint8_t)t39;
    ecx = t40;
    edx = t41;
E_1022d0e6:;
    if (((int32_t)((uint32_t)esi + 1u)) < 20)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1022d0ce;
    }
E_1022d0ec:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 5u;
L_1022d0f5:;
E_1022d0f5:;
    if (((int32_t)edi) < 736)
    {
        goto L_1022d116;
    }
L_1022d0fd:;
E_1022d0fd:;
    if (((int32_t)edi) >= 768)
    {
        goto L_1022d116;
    }
E_1022d105:;
    *out_eax = eax;
    *out_edx = edx;
    t42 = Acter_NoneOfIdsInTable_shared_step(0x1e5u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (((uint8_t)t42) != 1u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        goto L_1022d11c;
    }
L_1022d116:;
E_1022d116:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1022d11c:;
E_1022d11c:;
    *out_eax = eax;
    t45 = Acter_NoneOfIdsInTable_shared_step(0x1f9u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (-(((uint8_t)(((uint8_t)t45) - 1u)) != 0u)) & 2u;
L_1022d136:;
E_1022d136:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 8u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckUse_i(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) CheckUse_i(((a0) == 0x1022cf3du ? 1u : (a0) == 0x1022cf46u ? 2u : (a0) == 0x1022cf5cu ? 3u : (a0) == 0x1022cf65u ? 4u : (a0) == 0x1022cf72u ? 5u : (a0) == 0x1022cf7fu ? 6u : (a0) == 0x1022cf88u ? 7u : (a0) == 0x1022cf91u ? 8u : (a0) == 0x1022cf9au ? 9u : (a0) == 0x1022cfa3u ? 10u : (a0) == 0x1022cfadu ? 11u : (a0) == 0x1022cfb6u ? 12u : (a0) == 0x1022cfc1u ? 13u : (a0) == 0x1022cfc9u ? 14u : (a0) == 0x1022cfd1u ? 15u : (a0) == 0x1022cfdau ? 16u : (a0) == 0x1022cfe3u ? 17u : (a0) == 0x1022cfecu ? 18u : (a0) == 0x1022cff5u ? 19u : (a0) == 0x1022d006u ? 20u : (a0) == 0x1022d016u ? 21u : (a0) == 0x1022d049u ? 22u : (a0) == 0x1022d052u ? 23u : (a0) == 0x1022d062u ? 24u : (a0) == 0x1022d088u ? 25u : (a0) == 0x1022d091u ? 26u : (a0) == 0x1022d099u ? 27u : (a0) == 0x1022d0a1u ? 28u : (a0) == 0x1022d0abu ? 29u : (a0) == 0x1022d0b4u ? 30u : (a0) == 0x1022d0ceu ? 31u : (a0) == 0x1022d0e6u ? 32u : (a0) == 0x1022d0ecu ? 33u : (a0) == 0x1022d0f5u ? 34u : (a0) == 0x1022d0fdu ? 35u : (a0) == 0x1022d105u ? 36u : (a0) == 0x1022d116u ? 37u : (a0) == 0x1022d11cu ? 38u : (a0) == 0x1022d136u ? 39u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
