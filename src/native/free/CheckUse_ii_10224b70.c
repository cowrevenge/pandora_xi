/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10224b70 */
#define XI_TYPED
#include "CheckUse_ii_10224b70.h"
#include "Acter_NoneOfIdsInTable_shared_step_1021e670.h"
#include "CheckUse_i_shared_step_10101d00.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "MenuPanels_ComputeCount_10225120.h"
#include "MenuPanels_ComputeDelta_10225220.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_status_blocks_action_101cbec0.h"

uintptr_t CheckUse_ii(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_100224d0_v1129 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q28;
    int64_t q30;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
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
    uint32_t t27;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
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
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224b7e;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224b88;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224ba5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224baf;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224bb8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224bc2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224bcf;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224bdc;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224be5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224bef;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224bf8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c02;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c0c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c16;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c27;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c2d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c3e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c44;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c4e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c67;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c6e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c7b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c85;
        case 24:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224c98;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224ca9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224cb3;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224cca;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224cd4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224ce7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224cf1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d06;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d17;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d21;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d2f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d39;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d46;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d50;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d77;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d88;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224d92;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224da5;
        case 42:
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224db2;
        case 43:
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224db7;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224dbc;
        case 45:
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224dc6;
        case 46:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224dcf;
        case 47:
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224de7;
        case 48:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224df4;
        case 49:
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e0c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e18;
        case 51:
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e3d;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e45;
        case 53:
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e6a;
        case 54:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e76;
        case 55:
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e7e;
        case 56:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e86;
        case 57:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e8c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224e9b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224eb2;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224ebc;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224ec3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10224ec8;
        default:
            break;
    }
    if (g_1066714c != 0)
    {
        esi = g_1066714c;
        goto L_10224b88;
    }
E_10224b7e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10224b88:;
E_10224b88:;
    *out_eax = (uint32_t)arg1 * 0x30u;
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = ((uint32_t)arg1 * 0x30u) + (uint32_t)esi;
        edi = t1;
        goto L_10224baf;
    }
E_10224ba5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10224baf:;
E_10224baf:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = call_player_actor_status_is_stub(eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10224bc2;
    }
E_10224bb8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 8u;
L_10224bc2:;
E_10224bc2:;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = player_is_on_chocobo(eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        goto L_10224ec3;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_10224bcf:;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = player_is_on_mount(eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        goto L_10224ec3;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_10224bdc:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t13 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_10224bef;
    }
E_10224be5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 9u;
L_10224bef:;
E_10224bef:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t16 = (player_status_blocks_action(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_10224c02;
    }
E_10224bf8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xbu;
L_10224c02:;
E_10224c02:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = KmItem_fn_100fc160();
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (!(((uint32_t)t19 >> 8u) & 1u))
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_10224c16;
    }
E_10224c0c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 6u;
L_10224c16:;
E_10224c16:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = Acter_NoneOfIdsInTable_shared_step(0x19au);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_10224c2d;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
E_10224c27:;
    if (((struct o_1005e2d0_0 *)esi)->f_e == 0xcu)
    {
        goto L_10224c44;
    }
L_10224c2d:;
E_10224c2d:;
    *out_eax = eax;
    t25 = Acter_NoneOfIdsInTable_shared_step(0x19bu);
    t26 = (*out_ecx);
    if (((uint8_t)t25) == 0u)
    {
        ecx = t26;
        goto L_10224c4e;
    }
    ecx = t26;
E_10224c3e:;
    if (((struct o_1005e2d0_0 *)esi)->f_e != 0xbu)
    {
        goto L_10224c4e;
    }
L_10224c44:;
E_10224c44:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xcu;
L_10224c4e:;
E_10224c4e:;
    if ((((struct o_1038615a *)&g_10386158.a_0[0].p_2)->a_0[(int32_t)((uint32_t)arg2)].f_0 - 2u) > 7u)
    {
        goto L_10224ebc;
    }
    eax = ((struct o_1038615a *)&g_10386158.a_0[0].p_2)->a_0[(int32_t)((uint32_t)arg2)].f_0 - 2u;
E_10224c67:;
    switch ((uint32_t)eax)
    {
        case 7:
            goto L_10224c6e;
        case 0:
            ;
        case 3:
            goto L_10224cb3;
        case 1:
            goto L_10224cd4;
        case 2:
            goto L_10224d21;
        case 4:
            goto L_10224d50;
        case 6:
            goto L_10224d92;
        case 5:
            goto L_10224ebc;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10224c6e:;
E_10224c6e:;
    if (((int32_t)((struct o_1009b550_v2061 *)edi)->f_28) >= ((int32_t)((struct o_100dc0e0_v17 *)esi)->f_c))
    {
        ecx = ((struct o_100dc0e0_v17 *)esi)->f_c;
        goto L_10224c85;
    }
E_10224c7b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 4u;
L_10224c85:;
E_10224c85:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = 1u;
        goto L_10224ec8;
    }
E_10224c98:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) >= ((struct o_100224d0_v1188 *)esi)->f_f)
    {
        goto L_10224ebc;
    }
E_10224ca9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xdu;
L_10224cb3:;
E_10224cb3:;
    *out_eax = eax;
    t43 = MenuPanels_ComputeCount((struct o_10225120_0 *)(&g_10666ec0), arg1, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    if (t43 == 0)
    {
        goto L_10224ebc;
    }
E_10224cca:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 2u;
L_10224cd4:;
E_10224cd4:;
    *out_eax = eax;
    *out_edx = arg2;
    t39 = MenuPanels_ComputeCount((struct o_10225120_0 *)(&g_10666ec0), arg1, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (t39 == 0)
    {
        eax = t39;
        ecx = t40;
        edx = t41;
        goto L_10224cf1;
    }
E_10224ce7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 2u;
L_10224cf1:;
E_10224cf1:;
    *out_eax = eax;
    t42 = Acter_NoneOfIdsInTable_shared_step(0x178u);
    if (((uint8_t)t42) != 0u)
    {
        goto L_10224ebc;
    }
E_10224d06:;
    if (((int32_t)((struct o_100dc0e0_v17 *)esi)->f_c) <= ((int32_t)((struct o_1009b550_v2061 *)edi)->f_28))
    {
        goto L_10224ebc;
    }
E_10224d17:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 4u;
L_10224d21:;
E_10224d21:;
    t38 = (uint32_t)YkMyroom_fn_101cbdf0(1u, eax);
    if (((uint8_t)t38) != 0u)
    {
        goto L_10224d39;
    }
E_10224d2f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xau;
L_10224d39:;
E_10224d39:;
    if (((int32_t)((struct o_1009b550_v2061 *)edi)->f_28) >= 1000)
    {
        goto L_10224ebc;
    }
E_10224d46:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 4u;
L_10224d50:;
E_10224d50:;
    t33 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10010d10_0 *)esi)->f_6;
    *out_eax = eax;
    *out_edx = arg2;
    t34 = (XI_AT(-36) CheckUse_i_shared_step((uint16_t *)(&g_10485a30), t33, 0x63u, 0u, out_ecx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    t37 = Acter_NoneOfIdsInTable_shared_step(0x2fu);
    if (((uint8_t)t37) != 0u)
    {
        goto L_10224ebc;
    }
    esi = t34;
E_10224d77:;
    if (((int32_t)((uint16_t)esi)) <= ((int32_t)((struct o_10047ce0_v394 *)edi)->f_24))
    {
        goto L_10224ebc;
    }
E_10224d88:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 5u;
L_10224d92:;
E_10224d92:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        eax = 1u;
        goto L_10224ec8;
    }
E_10224da5:;
    if (arg2 == 9u)
    {
        goto L_10224e6a;
    }
E_10224db2:;
    if (arg2 == 0xfu)
    {
        goto L_10224e0c;
    }
E_10224db7:;
    if (arg2 == 0x12u)
    {
        goto L_10224dc6;
    }
E_10224dbc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 3u;
L_10224dc6:;
E_10224dc6:;
    if (g_10485640.f_0_1 != 9u)
    {
    E_10224de7:;
        if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 9u)
        {
            eax = 0u;
            ecx = 0u;
            edx = arg2;
        }
        else
        {
        E_10224df4:;
            eax = (((-((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3))) < 0x19u)) & 0xffffff00u) | ((-((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3))) < 0x19u)) & 0xfdu)) + 3u;
            ecx = 0x5au;
            edx = arg2;
        }
    }
    else
    {
    E_10224dcf:;
        eax = (((-((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) < 0x19u)) & 0xffffff00u) | ((-((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) < 0x19u)) & 0xfdu)) + 3u;
        ecx = 0x5au;
        edx = arg2;
    }
L_10224e9b:;
E_10224e9b:;
    *out_eax = eax;
    t32 = MenuPanels_ComputeDelta((struct o_10225120_0 *)(&g_10666ec0), arg1, eax, ecx, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    if (t32 >= ((struct o_10010d10_0 *)esi)->f_6)
    {
        goto L_10224ebc;
    }
E_10224eb2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 2u;
L_10224e0c:;
E_10224e0c:;
    if (g_10485640.f_0_1 != 0x14u)
    {
    E_10224e3d:;
        if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 0x14u)
        {
            eax = 0u;
            ecx = 0u;
            edx = ((uint32_t)arg2 & 0xffffff00u) | 0x14u;
        }
        else
        {
        E_10224e45:;
            q30 = (int64_t)cow_muls(0x66666667u, (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3))) - 0xau);
            t31 = (uint32_t)(((int32_t)cow_qhi(q30)) >> 3u);
            eax = (t31 + (t31 >> 0x1fu)) + 1u;
            ecx = 0xf0u;
            edx = t31;
        }
    }
    else
    {
    E_10224e18:;
        q28 = (int64_t)cow_muls(0x66666667u, (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1))) - 0xau);
        t29 = (uint32_t)(((int32_t)cow_qhi(q28)) >> 3u);
        eax = (t29 + (t29 >> 0x1fu)) + 1u;
        ecx = 0xf0u;
        edx = t29;
    }
    goto L_10224e9b;
L_10224e6a:;
E_10224e6a:;
    if (g_10485640.f_0_1 != 0x11u)
    {
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | g_10485640.f_0_1;
        goto L_10224e7e;
    }
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | g_10485640.f_0_1;
E_10224e76:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
L_10224e8c:;
E_10224e8c:;
    eax = (((-(((uint8_t)ebx) < 0x28u)) & 0xffffff00u) | ((-(((uint8_t)ebx) < 0x28u)) & 0xfeu)) + 2u;
    ecx = 0x78u;
    edx = ((uint32_t)arg2 & 0xffffff00u) | 0x11u;
    goto L_10224e9b;
L_10224e7e:;
E_10224e7e:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 0x11u)
    {
        eax = 0u;
        ecx = 0u;
        edx = ((uint32_t)arg2 & 0xffffff00u) | 0x11u;
        goto L_10224e9b;
    }
E_10224e86:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    goto L_10224e8c;
L_10224ebc:;
E_10224ebc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10224ec3:;
E_10224ec3:;
    eax = 7u;
L_10224ec8:;
E_10224ec8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CheckUse_ii(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CheckUse_ii(((a0) == 0x10224b7eu ? 1u : (a0) == 0x10224b88u ? 2u : (a0) == 0x10224ba5u ? 3u : (a0) == 0x10224bafu ? 4u : (a0) == 0x10224bb8u ? 5u : (a0) == 0x10224bc2u ? 6u : (a0) == 0x10224bcfu ? 7u : (a0) == 0x10224bdcu ? 8u : (a0) == 0x10224be5u ? 9u : (a0) == 0x10224befu ? 10u : (a0) == 0x10224bf8u ? 11u : (a0) == 0x10224c02u ? 12u : (a0) == 0x10224c0cu ? 13u : (a0) == 0x10224c16u ? 14u : (a0) == 0x10224c27u ? 15u : (a0) == 0x10224c2du ? 16u : (a0) == 0x10224c3eu ? 17u : (a0) == 0x10224c44u ? 18u : (a0) == 0x10224c4eu ? 19u : (a0) == 0x10224c67u ? 20u : (a0) == 0x10224c6eu ? 21u : (a0) == 0x10224c7bu ? 22u : (a0) == 0x10224c85u ? 23u : (a0) == 0x10224c98u ? 24u : (a0) == 0x10224ca9u ? 25u : (a0) == 0x10224cb3u ? 26u : (a0) == 0x10224ccau ? 27u : (a0) == 0x10224cd4u ? 28u : (a0) == 0x10224ce7u ? 29u : (a0) == 0x10224cf1u ? 30u : (a0) == 0x10224d06u ? 31u : (a0) == 0x10224d17u ? 32u : (a0) == 0x10224d21u ? 33u : (a0) == 0x10224d2fu ? 34u : (a0) == 0x10224d39u ? 35u : (a0) == 0x10224d46u ? 36u : (a0) == 0x10224d50u ? 37u : (a0) == 0x10224d77u ? 38u : (a0) == 0x10224d88u ? 39u : (a0) == 0x10224d92u ? 40u : (a0) == 0x10224da5u ? 41u : (a0) == 0x10224db2u ? 42u : (a0) == 0x10224db7u ? 43u : (a0) == 0x10224dbcu ? 44u : (a0) == 0x10224dc6u ? 45u : (a0) == 0x10224dcfu ? 46u : (a0) == 0x10224de7u ? 47u : (a0) == 0x10224df4u ? 48u : (a0) == 0x10224e0cu ? 49u : (a0) == 0x10224e18u ? 50u : (a0) == 0x10224e3du ? 51u : (a0) == 0x10224e45u ? 52u : (a0) == 0x10224e6au ? 53u : (a0) == 0x10224e76u ? 54u : (a0) == 0x10224e7eu ? 55u : (a0) == 0x10224e86u ? 56u : (a0) == 0x10224e8cu ? 57u : (a0) == 0x10224e9bu ? 58u : (a0) == 0x10224eb2u ? 59u : (a0) == 0x10224ebcu ? 60u : (a0) == 0x10224ec3u ? 61u : (a0) == 0x10224ec8u ? 62u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100224d0_v1129 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
