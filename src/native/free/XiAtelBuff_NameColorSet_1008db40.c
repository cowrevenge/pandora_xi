/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008db40 */
#define XI_TYPED
#include "XiAtelBuff_NameColorSet_1008db40.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"
#include "CTkTarget_OnDrawPrimitive_shared_step_a_1008e180.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"
#include "XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState_1008e140.h"
#include "XiActor_owner_is_player_1008e240.h"
#include "XiAtelBuff_NameColorSet_inner_step_1008e920.h"
#include "XiAtelBuff_is_dead_status_10097a60.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere_10027620.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void XiAtelBuff_NameColorSet(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d34;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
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
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008db57;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008db64;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008db80;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008db8e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008db96;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008db9e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dba9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dbbf;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dbd5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dbe6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dbeb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dbfa;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc03;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc08;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc11;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc22;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc2e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc35;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc3c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc43;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc4a;
        case 22:
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc58;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc5f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc66;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc6d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc74;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc7b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc82;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc84;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc8c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc93;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dc9a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dca1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dca6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dcb6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dcbe;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dcc9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dcd7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dce4;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dcf9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd07;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd0c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd11;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd2f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd43;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd4c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd51;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd65;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd73;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd7b;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd85;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd8d;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd95;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dd99;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dda9;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008ddb3;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008ddc6;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dddc;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008ddec;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008ddf9;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de02;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de0a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de18;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de2a;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de3f;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de52;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de5d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de89;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008de95;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008deb6;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dec4;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008deda;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dee8;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008def4;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008defd;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df06;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df0f;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df24;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df2d;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df43;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df50;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df66;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df6d;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df82;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df89;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008df9f;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dfa3;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dfae;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dfb9;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dfc1;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dfc9;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dfdf;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dfee;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008dff8;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e002;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e00f;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e01f;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e038;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e04e;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e055;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e060;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e075;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e080;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e088;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e09e;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e0b3;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1008e0c2;
        default:
            break;
    }
    if ((((uint32_t)((struct o_1008db40_1 *)self)->f_120 >> 8u) & 2u) == 0u)
    {
        goto L_1008e0c2;
    }
    eax = ((struct o_1008db40_1 *)self)->f_120;
E_1008db57:;
    if (((struct o_1008db40_1 *)self)->f_1d8 >= 0x17u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1008db40_1 *)self)->f_1d8;
        goto L_1008db80;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1008db40_1 *)self)->f_1d8;
E_1008db64:;
    t1 = ((struct o_104e1b98 *)&g_104e1958.a_0[0].p_240)->a_0[(uint16_t)eax].f_0;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = t1;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008db80:;
E_1008db80:;
    if (((struct o_1008db40_1 *)self)->f_ee == 3u)
    {
        goto L_1008e0b3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008db40_1 *)self)->f_ee;
E_1008db8e:;
    if (((uint8_t)eax) == 4u)
    {
        goto L_1008e0b3;
    }
E_1008db96:;
    if (((uint8_t)eax) == 5u)
    {
        goto L_1008e0b3;
    }
E_1008db9e:;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (uint32_t)XiAtelBuff_is_dead_status((struct o_10084370_v0 *)self, (*out_edx), out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1008dbbf;
    }
E_1008dba9:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_264);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008dbbf:;
E_1008dbbf:;
    *out_edx = edx;
    t5 = menu_fulllog_fn_101cc4f0();
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState((struct o_10062900_v174 *)self, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        ecx = t8;
        edx = t9;
        edi = t5;
        loc_4 = t5;
        loc_8 = l_8;
        goto L_1008dbe6;
    }
    eax = t7;
    edx = t9;
    edi = t5;
    loc_4 = t5;
E_1008dbd5:;
    *out_edx = edx;
    t10 = (uint32_t)Acter_IsBytes1FFBothIn89NotEqual(self, (struct o_1008e8d0_1 *)((struct o_10083430_v436 *)edi), eax);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        ecx = t11;
        edx = t12;
        loc_8 = (l_8 & 0xff00ffffu) | 0x10000u;
        goto L_1008dbeb;
    }
    ecx = t11;
    edx = t12;
    loc_8 = (l_8 & 0xff00ffffu) | 0x10000u;
L_1008dbe6:;
E_1008dbe6:;
    loc_8 = loc_8 & 0xff00ffffu;
L_1008dbeb:;
E_1008dbeb:;
    if (((struct o_1008db40_1 *)self)->f_1ff < 2u)
    {
        goto L_1008dcf9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1008db40_1 *)self)->f_1ff;
E_1008dbfa:;
    if (((uint8_t)ecx) > 0x63u)
    {
        goto L_1008dcf9;
    }
E_1008dc03:;
    if (((uint8_t)ecx) < 0x28u)
    {
        goto L_1008dc11;
    }
E_1008dc08:;
    if (((uint8_t)ecx) <= 0x2bu)
    {
        goto L_1008dcf9;
    }
L_1008dc11:;
E_1008dc11:;
    if (((struct o_1008db40_1 *)self)->f_294 == 0u)
    {
        goto L_1008dc4a;
    }
    edx = ((struct o_1008db40_1 *)self)->f_294;
E_1008dc22:;
    if (((uint32_t)edx - 1u) > 6u)
    {
        eax = (uint32_t)edx - 1u;
        goto L_1008dcb6;
    }
    eax = (uint32_t)edx - 1u;
E_1008dc2e:;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_1008dc35;
        case 3:
            ;
        case 5:
            goto L_1008dc3c;
        case 4:
            ;
        case 6:
            goto L_1008dc43;
        case 0:
            goto L_1008dc93;
        case 1:
            goto L_1008dc9a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1008dc35:;
E_1008dc35:;
    eax = 0x14u;
L_1008dca6:;
E_1008dca6:;
    t16 = ((struct o_104e1b98 *)&g_104e1958.a_0[0].p_240)->a_0[(int32_t)((uint32_t)eax)].f_0;
    t17 = ((struct o_1008db40_1 *)self)->f_a0;
    ((struct o_1008db40_v696 *)t17)->f_78 = t16;
    eax = t16;
    edx = t17;
L_1008dcb6:;
E_1008dcb6:;
    if (((uint8_t)(loc_8 >> 0x10u)) != 0u)
    {
        goto L_1008dcf9;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(loc_8 >> 0x10u));
E_1008dcbe:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = (XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState((struct o_10062900_v174 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t19 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        edx = t19;
        goto L_1008dcf9;
    }
E_1008dcc9:;
    if (((struct o_10057c20_v82 *)edi)->f_78 == ((struct o_1008db40_1 *)self)->f_78)
    {
        goto L_1008e0c2;
    }
E_1008dcd7:;
    if ((((struct o_1008db40_1 *)self)->f_1d0_1 & 4u) == 0u)
    {
        goto L_1008e0c2;
    }
E_1008dce4:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_244);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008dc3c:;
E_1008dc3c:;
    eax = 0x15u;
    goto L_1008dca6;
L_1008dc43:;
E_1008dc43:;
    eax = 0x16u;
    goto L_1008dca6;
L_1008dc4a:;
E_1008dc4a:;
    if ((((uint8_t)ecx) - 2u) > 7u)
    {
        eax = 9u;
        edx = ((uint8_t)ecx) - 2u;
        ecx = (uint8_t)ecx;
        goto L_1008dc84;
    }
    edx = ((uint8_t)ecx) - 2u;
    ecx = (uint8_t)ecx;
E_1008dc58:;
    switch ((uint32_t)edx)
    {
        case 0:
            goto L_1008dc5f;
        case 1:
            goto L_1008dc66;
        case 2:
            goto L_1008dc6d;
        case 3:
            goto L_1008dc74;
        case 4:
            goto L_1008dc7b;
        case 6:
            ;
        case 7:
            goto L_1008dc82;
        case 5:
            eax = 9u;
            goto L_1008dc84;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1008dc5f:;
E_1008dc5f:;
    eax = 0x12u;
L_1008dc84:;
E_1008dc84:;
    if (((uint32_t)ecx - 0x20u) > 7u)
    {
        goto L_1008dca1;
    }
    ecx = (uint32_t)ecx - 0x20u;
E_1008dc8c:;
    switch ((uint32_t)ecx)
    {
        case 0:
            ;
        case 2:
            ;
        case 4:
            ;
        case 6:
            goto L_1008dc93;
        case 1:
            ;
        case 3:
            ;
        case 5:
            ;
        case 7:
            goto L_1008dc9a;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1008dc66:;
E_1008dc66:;
    eax = 0x13u;
    goto L_1008dc84;
L_1008dc6d:;
E_1008dc6d:;
    eax = 0x14u;
    goto L_1008dc84;
L_1008dc74:;
E_1008dc74:;
    eax = 0x15u;
    goto L_1008dc84;
L_1008dc7b:;
E_1008dc7b:;
    eax = 0x16u;
    goto L_1008dc84;
L_1008dc82:;
E_1008dc82:;
    eax = 0u;
    goto L_1008dc84;
L_1008dc93:;
E_1008dc93:;
    eax = 0x12u;
    goto L_1008dca6;
L_1008dc9a:;
E_1008dc9a:;
    eax = 0x13u;
    goto L_1008dca6;
L_1008dca1:;
E_1008dca1:;
    if (eax == 9u)
    {
        goto L_1008dcb6;
    }
    goto L_1008dca6;
L_1008dcf9:;
E_1008dcf9:;
    if (((((struct o_1008db40_1 *)self)->f_128 >> 0xbu) & 7u) == 0u)
    {
        eax = (((struct o_1008db40_1 *)self)->f_128 >> 0xbu) & 7u;
        goto L_1008dd2f;
    }
    eax = (((struct o_1008db40_1 *)self)->f_128 >> 0xbu) & 7u;
E_1008dd07:;
    if (eax == 1u)
    {
        goto L_1008dd2f;
    }
E_1008dd0c:;
    if (eax == 2u)
    {
        goto L_1008dd2f;
    }
E_1008dd11:;
    t20 = ((struct o_104e1b98 *)&g_104e1958.a_0[0].p_240)->a_0[(int32_t)(g_1035b5fc[(int32_t)((uint32_t)eax)])].f_0;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = t20;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008dd2f:;
E_1008dd2f:;
    *out_edx = edx;
    t21 = XiAtelBuff_NameColorSet_inner_step(self, (uintptr_t)((struct o_1008db40_v732 *)edi), eax, (*out_ebx));
    t22 = (*out_edx);
    if (((struct o_1008db40_1 *)self)->f_1ff < 0x28u)
    {
        eax = (t21 & 0xffffff00u) | ((struct o_1008db40_1 *)self)->f_1ff;
        edx = t22;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t21);
        goto L_1008dd4c;
    }
    eax = (t21 & 0xffffff00u) | ((struct o_1008db40_1 *)self)->f_1ff;
    edx = t22;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)t21);
E_1008dd43:;
    if (((uint8_t)eax) <= 0x2bu)
    {
        loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
        goto L_1008dd51;
    }
    loc_8 = (loc_8 & 0xffffffu) | 0x1000000u;
L_1008dd4c:;
E_1008dd4c:;
    loc_8 = loc_8 & 0xffffffu;
L_1008dd51:;
E_1008dd51:;
    *out_esi = self;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = (CTkTarget_OnDrawPrimitive_shared_step_a((struct o_1008e180_0 *)self, &pnx_callee_eax, (*out_esi)), pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((((uint32_t)((struct o_1008db40_1 *)self)->f_120 >> 8u) & 0x20u) != 0u)
    {
        ecx = t24;
        edx = t25;
        edi = t23;
        goto L_1008dd7b;
    }
    eax = ((struct o_1008db40_1 *)self)->f_120;
    ecx = t24;
    edx = t25;
    edi = t23;
E_1008dd65:;
    if (((struct o_1008db40_1 *)self)->f_1ff < 8u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008db40_1 *)self)->f_1ff;
        goto L_1008deda;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1008db40_1 *)self)->f_1ff;
E_1008dd73:;
    if (((uint8_t)eax) > 9u)
    {
        goto L_1008deda;
    }
L_1008dd7b:;
E_1008dd7b:;
    if (((struct o_1008db40_1 *)self)->f_188 == 0)
    {
        eax = ((struct o_1008db40_1 *)self)->f_188;
        goto L_1008dd8d;
    }
    eax = ((struct o_1008db40_1 *)self)->f_188;
E_1008dd85:;
    if ((loc_8 >> 0x18u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_8 >> 0x18u);
        goto L_1008dd95;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (loc_8 >> 0x18u);
L_1008dd8d:;
E_1008dd8d:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1008deda;
    }
L_1008dd95:;
E_1008dd95:;
    if (edi == 0)
    {
        goto L_1008dddc;
    }
E_1008dd99:;
    t26 = (uint32_t)Acter_IsBytes1FFBothIn89NotEqual(edi, (struct o_1008e8d0_1 *)((struct o_10083430_v436 *)loc_4), eax);
    if (((uint8_t)t26) == 0u)
    {
        goto L_1008ddc6;
    }
E_1008dda9:;
    if (((struct o_1004e8d0_v14810 *)edi)->f_a0 == 0u)
    {
        goto L_1008ddc6;
    }
    eax = ((struct o_1004e8d0_v14810 *)edi)->f_a0;
E_1008ddb3:;
    t27 = ((struct o_10057c20_v82 *)eax)->f_78;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = t27;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008ddc6:;
E_1008ddc6:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_244);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008dddc:;
E_1008dddc:;
    *out_eax = eax;
    t28 = YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx);
    if (t28 == 0)
    {
        goto L_1008de02;
    }
    eax = t28;
    edi = t28;
L_1008ddec:;
E_1008ddec:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == ((struct o_1008db40_1 *)self)->f_188)
    {
        goto L_1008de3f;
    }
    ecx = ((struct o_10028cd0_v255 *)eax)->f_14;
    edx = ((struct o_1008db40_1 *)self)->f_188;
E_1008ddf9:;
    *out_eax = eax;
    t29 = (XI_AT(-24) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    if (t29 != 0)
    {
        eax = t29;
        goto L_1008ddec;
    }
L_1008de02:;
E_1008de02:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1008dec4;
    }
E_1008de0a:;
    if (((struct o_1008db40_v802 *)loc_4)->f_18c == 0u)
    {
        goto L_1008de2a;
    }
    eax = (uintptr_t)((struct o_1008db40_v802 *)loc_4);
E_1008de18:;
    if (!((((struct o_10076ff0_v2114 *)eax)->f_130 >> 0x19u) & 1u))
    {
        goto L_1008dec4;
    }
L_1008de2a:;
E_1008de2a:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_25c);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008de3f:;
E_1008de3f:;
    if (((((struct o_1008db40_v808 *)eax)->f_34 ^ ((struct o_1008db40_v808 *)edi)->f_34) & 3u) == 0u)
    {
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_258);
    }
    else
    {
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_258);
    E_1008de52:;
        ecx = ((uint32_t)ecx >> 1u) + ((uint32_t)(*((uintptr_t *)&g_104e1958.a_0[0].p_25c)) >> 1u);
    }
E_1008de5d:;
    t30 = ((struct o_1008db40_1 *)self)->f_a0;
    ((struct o_1008db40_v696 *)t30)->f_78 = ecx;
    t31 = (uint32_t)((struct o_1008db40_1 *)self)->f_12c | 0x10000000u;
    t32 = ((struct o_1008db40_1 *)self)->f_130;
    ((struct o_1008db40_1 *)self)->f_12c = t31;
    if ((t32 >> 0x16u) & 1u)
    {
        goto L_1008e0c2;
    }
    edx = t30;
E_1008de89:;
    if (loc_4 == 0)
    {
        goto L_1008e0c2;
    }
    eax = loc_4;
E_1008de95:;
    *out_eax = (uint32_t)eax + 4u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t33 = ((XI_AT(-32) YmCameraManager_YmCameraManager_wraps_PossibleCollisionSphere((uint32_t)eax + 4u, self + 4u, &pnx_callee_eax, out_ecx, out_edx, pnx_st, pnx_top)), (uint32_t)pnx_callee_eax);
    }
    d34 = xi_fpop(pnx_st, pnx_top);
    if (!(d34 < ((double)g_1032d6bc)))
    {
        goto L_1008e0c2;
    }
E_1008deb6:;
    g_10480aec = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008dec4:;
E_1008dec4:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_258);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008deda:;
E_1008deda:;
    *out_eax = eax;
    *out_edx = edx;
    t35 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t36 = (*out_edx);
    if (t35 == 0)
    {
        edx = t36;
        goto L_1008df06;
    }
    eax = t35;
L_1008dee8:;
E_1008dee8:;
    if (((struct o_10057c20_v82 *)loc_4)->f_78 == ((struct o_1008db40_1 *)self)->f_78)
    {
        ecx = ((struct o_1008db40_1 *)self)->f_78;
        edx = loc_4;
        goto L_1008defd;
    }
    ecx = ((struct o_1008db40_1 *)self)->f_78;
    edx = loc_4;
E_1008def4:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == ecx)
    {
        goto L_1008e038;
    }
L_1008defd:;
E_1008defd:;
    *out_eax = eax;
    *out_edx = edx;
    t37 = (XI_AT(-24) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t38 = (*out_edx);
    if (t37 != 0)
    {
        eax = t37;
        goto L_1008dee8;
    }
    edx = t38;
L_1008df06:;
E_1008df06:;
    if (!(((struct o_1008db40_1 *)self)->f_127_1 & 1u))
    {
        goto L_1008df24;
    }
E_1008df0f:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_260);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008df24:;
E_1008df24:;
    if ((((struct o_1008db40_1 *)self)->f_140 & 8u) == 0u)
    {
        goto L_1008df43;
    }
E_1008df2d:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_248);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008df43:;
E_1008df43:;
    if (((uint32_t)((struct o_1008db40_1 *)self)->f_124_4 & 0x200000u) == 0u)
    {
        eax = ((struct o_1008db40_1 *)self)->f_124_4;
        goto L_1008df66;
    }
E_1008df50:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_248);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008df66:;
E_1008df66:;
    if (((uint32_t)eax & 0x100000u) == 0u)
    {
        goto L_1008df82;
    }
E_1008df6d:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_248);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008df82:;
E_1008df82:;
    if (((uint32_t)eax & 0x800000u) == 0u)
    {
        goto L_1008df9f;
    }
E_1008df89:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_24c);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008df9f:;
E_1008df9f:;
    if (edi != 0)
    {
        goto L_1008dfdf;
    }
E_1008dfa3:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = (XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState((struct o_10062900_v174 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t40 = (*out_edx);
    if (((uint8_t)t39) != 0u)
    {
        eax = t39;
        goto L_1008dfc1;
    }
    eax = t39;
    edx = t40;
E_1008dfae:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (XiActor_CXiActor_IsFlag1d0Clear((struct o_1008e150_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    if (((uint8_t)t41) != 0u)
    {
        eax = t41;
        goto L_1008dfc1;
    }
    eax = t41;
E_1008dfb9:;
    if ((loc_8 >> 0x18u) == 0u)
    {
        goto L_1008dfdf;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (loc_8 >> 0x18u);
L_1008dfc1:;
E_1008dfc1:;
    if (((uint8_t)(loc_8 >> 0x10u)) != 0u)
    {
        goto L_1008dfdf;
    }
E_1008dfc9:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = ((struct o_104e1b98 *)&g_104e1958.a_0[0].p_240)->a_0[0].f_0;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008dfdf:;
E_1008dfdf:;
    if ((((uint32_t)((struct o_1008db40_1 *)self)->f_12c >> 8u) & 0x20u) == 0u)
    {
        goto L_1008e075;
    }
    eax = ((struct o_1008db40_1 *)self)->f_12c;
E_1008dfee:;
    if (((uint32_t)eax >> 0x1eu) & 1u)
    {
        edx = (uint32_t)eax >> 0x1eu;
        goto L_1008e04e;
    }
    edx = (uint32_t)eax >> 0x1eu;
E_1008dff8:;
    if (((uint32_t)eax >> 0x1fu) != 0u)
    {
        goto L_1008e04e;
    }
E_1008e002:;
    *out_esi = self;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (CTkTarget_OnDrawPrimitive_shared_step_a((struct o_1008e180_0 *)self, &pnx_callee_eax, (*out_esi)), pnx_callee_eax);
    }
    if (t42 == 0)
    {
        goto L_1008e038;
    }
    eax = t42;
    edi = t42;
E_1008e00f:;
    t43 = (uint32_t)Acter_IsBytes1FFBothIn89NotEqual(edi, (struct o_1008e8d0_1 *)((struct o_10083430_v436 *)loc_4), eax);
    if (((uint8_t)t43) == 0u)
    {
        goto L_1008e038;
    }
E_1008e01f:;
    t44 = ((struct o_1008db40_v910 *)edi)->f_a0->f_78;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = t44;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008e038:;
E_1008e038:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_244);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008e04e:;
E_1008e04e:;
    if (!(((uint32_t)eax >> 0x16u) & 1u))
    {
        goto L_1008e0b3;
    }
    eax = (uint32_t)eax >> 0x16u;
E_1008e055:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (XiActor_owner_is_player((struct o_1008e240_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t45) == 0u)
    {
        goto L_1008e0b3;
    }
E_1008e060:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_244);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008e075:;
E_1008e075:;
    if ((((uint32_t)((struct o_1008db40_1 *)self)->f_120 >> 8u) & 0x20u) != 0u)
    {
        goto L_1008e09e;
    }
    eax = ((struct o_1008db40_1 *)self)->f_120;
E_1008e080:;
    if (((uint8_t)(loc_8 >> 0x10u)) != 0u)
    {
        goto L_1008e09e;
    }
E_1008e088:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_250);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008e09e:;
E_1008e09e:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_254);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1008e0b3:;
E_1008e0b3:;
    ((struct o_1008db40_v696 *)((struct o_1008db40_1 *)self)->f_a0)->f_78 = *((uintptr_t *)&g_104e1958.a_0[0].p_250);
L_1008e0c2:;
E_1008e0c2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_NameColorSet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) XiAtelBuff_NameColorSet(((a0) == 0x1008db57u ? 1u : (a0) == 0x1008db64u ? 2u : (a0) == 0x1008db80u ? 3u : (a0) == 0x1008db8eu ? 4u : (a0) == 0x1008db96u ? 5u : (a0) == 0x1008db9eu ? 6u : (a0) == 0x1008dba9u ? 7u : (a0) == 0x1008dbbfu ? 8u : (a0) == 0x1008dbd5u ? 9u : (a0) == 0x1008dbe6u ? 10u : (a0) == 0x1008dbebu ? 11u : (a0) == 0x1008dbfau ? 12u : (a0) == 0x1008dc03u ? 13u : (a0) == 0x1008dc08u ? 14u : (a0) == 0x1008dc11u ? 15u : (a0) == 0x1008dc22u ? 16u : (a0) == 0x1008dc2eu ? 17u : (a0) == 0x1008dc35u ? 18u : (a0) == 0x1008dc3cu ? 19u : (a0) == 0x1008dc43u ? 20u : (a0) == 0x1008dc4au ? 21u : (a0) == 0x1008dc58u ? 22u : (a0) == 0x1008dc5fu ? 23u : (a0) == 0x1008dc66u ? 24u : (a0) == 0x1008dc6du ? 25u : (a0) == 0x1008dc74u ? 26u : (a0) == 0x1008dc7bu ? 27u : (a0) == 0x1008dc82u ? 28u : (a0) == 0x1008dc84u ? 29u : (a0) == 0x1008dc8cu ? 30u : (a0) == 0x1008dc93u ? 31u : (a0) == 0x1008dc9au ? 32u : (a0) == 0x1008dca1u ? 33u : (a0) == 0x1008dca6u ? 34u : (a0) == 0x1008dcb6u ? 35u : (a0) == 0x1008dcbeu ? 36u : (a0) == 0x1008dcc9u ? 37u : (a0) == 0x1008dcd7u ? 38u : (a0) == 0x1008dce4u ? 39u : (a0) == 0x1008dcf9u ? 40u : (a0) == 0x1008dd07u ? 41u : (a0) == 0x1008dd0cu ? 42u : (a0) == 0x1008dd11u ? 43u : (a0) == 0x1008dd2fu ? 44u : (a0) == 0x1008dd43u ? 45u : (a0) == 0x1008dd4cu ? 46u : (a0) == 0x1008dd51u ? 47u : (a0) == 0x1008dd65u ? 48u : (a0) == 0x1008dd73u ? 49u : (a0) == 0x1008dd7bu ? 50u : (a0) == 0x1008dd85u ? 51u : (a0) == 0x1008dd8du ? 52u : (a0) == 0x1008dd95u ? 53u : (a0) == 0x1008dd99u ? 54u : (a0) == 0x1008dda9u ? 55u : (a0) == 0x1008ddb3u ? 56u : (a0) == 0x1008ddc6u ? 57u : (a0) == 0x1008dddcu ? 58u : (a0) == 0x1008ddecu ? 59u : (a0) == 0x1008ddf9u ? 60u : (a0) == 0x1008de02u ? 61u : (a0) == 0x1008de0au ? 62u : (a0) == 0x1008de18u ? 63u : (a0) == 0x1008de2au ? 64u : (a0) == 0x1008de3fu ? 65u : (a0) == 0x1008de52u ? 66u : (a0) == 0x1008de5du ? 67u : (a0) == 0x1008de89u ? 68u : (a0) == 0x1008de95u ? 69u : (a0) == 0x1008deb6u ? 70u : (a0) == 0x1008dec4u ? 71u : (a0) == 0x1008dedau ? 72u : (a0) == 0x1008dee8u ? 73u : (a0) == 0x1008def4u ? 74u : (a0) == 0x1008defdu ? 75u : (a0) == 0x1008df06u ? 76u : (a0) == 0x1008df0fu ? 77u : (a0) == 0x1008df24u ? 78u : (a0) == 0x1008df2du ? 79u : (a0) == 0x1008df43u ? 80u : (a0) == 0x1008df50u ? 81u : (a0) == 0x1008df66u ? 82u : (a0) == 0x1008df6du ? 83u : (a0) == 0x1008df82u ? 84u : (a0) == 0x1008df89u ? 85u : (a0) == 0x1008df9fu ? 86u : (a0) == 0x1008dfa3u ? 87u : (a0) == 0x1008dfaeu ? 88u : (a0) == 0x1008dfb9u ? 89u : (a0) == 0x1008dfc1u ? 90u : (a0) == 0x1008dfc9u ? 91u : (a0) == 0x1008dfdfu ? 92u : (a0) == 0x1008dfeeu ? 93u : (a0) == 0x1008dff8u ? 94u : (a0) == 0x1008e002u ? 95u : (a0) == 0x1008e00fu ? 96u : (a0) == 0x1008e01fu ? 97u : (a0) == 0x1008e038u ? 98u : (a0) == 0x1008e04eu ? 99u : (a0) == 0x1008e055u ? 100u : (a0) == 0x1008e060u ? 101u : (a0) == 0x1008e075u ? 102u : (a0) == 0x1008e080u ? 103u : (a0) == 0x1008e088u ? 104u : (a0) == 0x1008e09eu ? 105u : (a0) == 0x1008e0b3u ? 106u : (a0) == 0x1008e0c2u ? 107u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
