/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102136d0 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_102136d0.h"
#include "CTkHelp_SetHelpString_wrapper_10216970.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "YkBuffer_do_getDisplayStringLen_10211f00.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_b_10215030.h"
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_102147e0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_a_10213bd0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_step_C_10214980.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_102e5039_v51 l_14;
    struct o_100669d0_v1636 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100016c0_v840 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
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
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            goto E_102136e7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            goto E_10213718;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            goto E_10213721;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            goto E_10213730;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_18.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_18.f_0;
            goto E_1021373d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1021382d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10213835;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1021383d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_10213843;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_102138b4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_14 = l_14.f_0_4;
            goto E_102138ca;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_14 = l_14.f_0_4;
            goto E_102138dc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_14 = l_14.f_0_4;
            goto E_102138e4;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_14 = l_14.f_0_4;
            goto E_102138eb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_14 = l_14.f_0_4;
            goto E_102138f5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_10213980;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_1021398e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_10213996;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_102139a0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_102139a8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_102139ae;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_102139c8;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_10213a2a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213a8e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_10213aa6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_10213aac;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            loc_10 = (uint32_t)l_10.f_0_4;
            loc_c = l_c.f_0;
            goto E_10213ac7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213ae1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213aea;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213af2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b00;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b0a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b18;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b24;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b2f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b36;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b40;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b4c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b56;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b62;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b6c;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b78;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b82;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b8e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213b98;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213ba4;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213bae;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10213bb3;
        default:
            break;
    }
    l_18.f_0 = in_ebp;
    l_14.f_0_4 = 0u;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    E_102136e7:;
        t1 = ((struct o_10025260_v42 *)eax)->f_4;
        l_8.f_0 = t1;
        l_1c.f_0 = (uintptr_t)(&l_8);
        t2 = ((struct o_10025260_v42 *)eax)->f_8;
        *(&l_8.f_4) = t2;
        *out_eax = (uintptr_t)(&l_8);
        t3 = game_call_helper_indirect_h_shared_step_shared_step_a((struct o_10215050_0 *)self, (struct o_100ad950_2 *)(&l_8));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = ((struct o_102136d0_1 *)self)->f_178_2;
        ((struct o_102136d0_1 *)self)->f_178_2 = (uint16_t)((uint16_t)(((t6 ^ (uint32_t)t3) & 0xfu) ^ t6));
        eax = t3;
        ecx = ((uint32_t)t4 & 0xffff0000u) | t6;
        edx = ((t6 ^ (uint32_t)t3) & 0xfu) ^ (((uint32_t)t4 & 0xffff0000u) | t6);
    }
E_10213718:;
    if (((struct o_102136d0_1 *)self)->f_1c2 != 1u)
    {
    E_10213730:;
        l_c.f_0 = 0x80404040u;
        l_10.f_0_1 = (uint8_t)0u;
        loc_c = 0x80404040u;
    }
    else
    {
    E_10213721:;
        l_c.f_0 = 0x80808080u;
        l_10.f_0_1 = (uint8_t)1u;
        loc_c = 0x80808080u;
    }
E_1021373d:;
    t7 = ((struct o_102136d0_1 *)self)->f_16a;
    t8 = ((struct o_102136d0_1 *)self)->f_17a;
    t9 = ((struct o_102136d0_1 *)self)->f_166;
    ((struct o_102136d0_1 *)self)->f_18e = (uint16_t)((uint16_t)t9);
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    ((struct o_102136d0_1 *)self)->f_190 = (uint16_t)((uint16_t)(t7 + t8));
    l_24.f_0 = in_edi;
    t10 = ((struct o_102136d0_1 *)self)->f_17c;
    ((struct o_102136d0_1 *)self)->f_18a = (uint16_t)((uint16_t)(((uint16_t)t9) + t10));
    l_28.f_0 = 0u;
    ((struct o_102136d0_1 *)self)->f_18c = (uint16_t)((uint16_t)(((struct o_102136d0_1 *)self)->f_17e + ((uint16_t)(t7 + t8))));
    t11 = ((struct o_102136d0_1 *)self)->f_16a;
    t12 = ((struct o_102136d0_1 *)self)->f_186;
    t13 = ((struct o_102136d0_1 *)self)->f_16c;
    t14 = ((struct o_102136d0_1 *)self)->f_184;
    t15 = ((struct o_102136d0_1 *)self)->f_168;
    t16 = ((struct o_102136d0_1 *)self)->f_166;
    ((struct o_102136d0_1 *)self)->f_194 = (uint16_t)((uint16_t)(t11 + ((uint16_t)(t12 - t13))));
    ((struct o_102136d0_1 *)self)->f_192 = (uint16_t)((uint16_t)(((uint16_t)(t14 - t15)) - t16));
    *out_eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(t11 + ((uint16_t)(t12 - t13))));
    t17 = ((struct o_102136d0_1 *)self)->f_c;
    t18 = (uintptr_t)(XI_AT(-44) CTkHelp_SetHelpString_wrapper_shared_step((*out_ecx), 0u, (*out_edx), out_ecx, out_edx));
    t19 = ((struct o_102136d0_v365 *)t17)->f_c - 1u;
    t20 = (uintptr_t)((struct o_102136d0_v365 *)t17)->f_8;
    esi = t18;
    edi = t20;
    ecx = t19 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t19 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t21 = ((struct o_102136d0_v365 *)t17)->f_c;
    t22 = (uintptr_t)((struct o_102136d0_v365 *)t17)->f_8;
    *(uint8_t *)(t21 + t22 - 1) = (uint8_t)0u;
    ((struct o_102136d0_v365 *)t17)->f_14 = (uint16_t)0u;
    ((struct o_102136d0_v365 *)t17)->f_16 = (uint16_t)0u;
    t23 = ((struct o_102136d0_1 *)self)->f_18a;
    ((struct o_102136d0_v365 *)t17)->f_10 = (uint16_t)((uint16_t)t23);
    ((struct o_102136d0_v365 *)t17)->f_12 = (uint16_t)((struct o_102136d0_1 *)self)->f_18c;
    ((struct o_102136d0_v365 *)t17)->f_18 = (uint16_t)((struct o_102136d0_1 *)self)->f_192;
    ((struct o_102136d0_v365 *)t17)->f_1a = (uint16_t)0u;
    if (((struct o_102136d0_1 *)self)->a_10[70].f_0 != 0)
    {
        eax = t17 + 0x10u;
        ecx = ((struct o_102136d0_1 *)self)->a_10[0].f_0;
        edx = ((struct o_102136d0_1 *)self)->a_10[70].f_0;
        ebx = t17;
        goto L_1021383d;
    }
    eax = t17 + 0x10u;
    ecx = ((struct o_102136d0_1 *)self)->a_10[0].f_0;
    edx = ((struct o_102136d0_1 *)self)->a_10[70].f_0;
    ebx = t17;
E_1021382d:;
    if (((struct o_102136d0_1 *)self)->a_10[63].f_0 != 0)
    {
        goto L_1021383d;
    }
E_10213835:;
    edx = (((uint32_t)edx & 0xffffff00u) | ((struct o_10049570_v162 *)ecx)->f_28) | 2u;
L_10213843:;
E_10213843:;
    ((struct o_102136d0_v404 *)ecx)->f_28 = (uint8_t)((uint8_t)edx);
    t24 = ((struct o_102136d0_1 *)self)->f_170;
    t25 = ((struct o_102136d0_1 *)self)->f_174;
    t26 = ((struct o_102136d0_v406 *)eax)->f_a;
    t27 = ((struct o_102136d0_v406 *)eax)->f_6;
    ((struct o_102136d0_v404 *)ecx)->f_14 = (uint16_t)((uint16_t)t24);
    ((struct o_102136d0_v404 *)ecx)->f_16 = (uint16_t)((uint16_t)(t25 + ((uint16_t)(t26 + t27))));
    t28 = ((struct o_102136d0_1 *)self)->f_18a;
    ((struct o_102136d0_v404 *)ecx)->f_10 = (uint16_t)((uint16_t)(((uint16_t)t24) + t28));
    ((struct o_102136d0_v404 *)ecx)->f_12 = (uint16_t)((uint16_t)(((struct o_102136d0_1 *)self)->f_18c + ((uint16_t)(t25 + ((uint16_t)(t26 + t27))))));
    t29 = l_c.f_0;
    l_28.f_0 = t29;
    t30 = ((struct o_102136d0_1 *)self)->f_192;
    t31 = ((struct o_102136d0_1 *)self)->f_172;
    t32 = ((struct o_102136d0_1 *)self)->f_170;
    ((struct o_102136d0_v404 *)ecx)->f_1a = (uint16_t)0u;
    l_2c.f_0 = self + 0x17cu;
    ((struct o_102136d0_v404 *)ecx)->f_18 = (uint16_t)((uint16_t)(((uint16_t)(t30 - t31)) - t32));
    *out_eax = t29;
    t33 = (XI_AT(-48) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)((struct o_102136d0_v404 *)ecx), self + 0x17cu, t29, (*out_ebp), (*out_ebx), (*out_edi), ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t30 - t31)) - t32)), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_edx);
    if (((uint8_t)t33) != 1u)
    {
        ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(((uint16_t)t24) + t28));
        esi = (uintptr_t)(&((struct o_102136d0_v404 *)ecx)->f_10);
        loc_14 = l_14.f_0_4;
    }
    else
    {
        eax = t33;
        edx = t34;
        ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(((uint16_t)t24) + t28));
        esi = (uintptr_t)(&((struct o_102136d0_v404 *)ecx)->f_10);
    E_102138b4:;
        l_28.f_0 = 0u;
        l_2c.f_0 = (uintptr_t)((struct o_10003640_1 *)esi);
        l_30.f_0 = (uintptr_t)((struct o_10003640_1 *)esi);
        l_34.f_0 = (uintptr_t)(&l_8);
        l_38.f_0 = 0u;
        *out_eax = eax;
        t35 = (XI_AT(-60) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_step_C((struct o_10214980_0 *)self, (uintptr_t)((struct o_10003640_1 *)esi), 0u, (struct o_100ad950_2 *)(&l_8), (uintptr_t)((struct o_10003640_1 *)esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_edx));
        l_14.f_0_4 = t35;
        loc_14 = t35;
    }
E_102138ca:;
    if (((struct o_102136d0_1 *)self)->a_10[63].f_0 != ((struct o_102136d0_1 *)self)->a_10[62].f_0)
    {
        eax = ((struct o_102136d0_1 *)self)->a_10[63].f_0;
        ecx = ((struct o_102136d0_1 *)self)->a_10[62].f_0;
        edx = esi;
        goto L_102138eb;
    }
    eax = ((struct o_102136d0_1 *)self)->a_10[63].f_0;
    ecx = ((struct o_102136d0_1 *)self)->a_10[62].f_0;
    edx = esi;
E_102138dc:;
    if (l_10.f_0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_10.f_0_1;
        goto L_102138eb;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_10.f_0_1;
E_102138e4:;
    eax = (((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v358 *)ecx)->f_36) | 2u;
L_102138f5:;
E_102138f5:;
    ((struct o_102136d0_v472 *)ecx)->f_36 = (uint8_t)((uint8_t)eax);
    t37 = ((struct o_102136d0_1 *)self)->f_174;
    t38 = ((struct o_102136d0_v406 *)edx)->f_a;
    t39 = ((struct o_102136d0_v406 *)edx)->f_6;
    t40 = ((struct o_102136d0_1 *)self)->f_170;
    ((struct o_102136d0_v472 *)ecx)->f_14 = (uint16_t)((uint16_t)(t40 * 2u));
    ((struct o_102136d0_v472 *)ecx)->f_16 = (uint16_t)((uint16_t)(t37 + ((uint16_t)(t38 + t39))));
    t41 = ((struct o_102136d0_1 *)self)->f_18a;
    ((struct o_102136d0_v472 *)ecx)->f_10 = (uint16_t)((uint16_t)(t41 + ((uint16_t)(t40 * 2u))));
    t42 = ((struct o_102136d0_1 *)self)->f_18c;
    ((struct o_102136d0_v472 *)ecx)->f_12 = (uint16_t)((uint16_t)(t42 + ((uint16_t)(t37 + ((uint16_t)(t38 + t39))))));
    t43 = l_10.f_0_4;
    l_28.f_0 = t43;
    t44 = ((struct o_102136d0_1 *)self)->f_192;
    t45 = ((struct o_102136d0_1 *)self)->f_170;
    t46 = ((struct o_102136d0_1 *)self)->f_172;
    ((struct o_102136d0_v472 *)ecx)->f_1a = (uint16_t)0u;
    ((struct o_102136d0_v472 *)ecx)->f_18 = (uint16_t)((uint16_t)(((uint16_t)(t44 - ((uint16_t)(t45 * 2u)))) - t46));
    t47 = l_c.f_0;
    l_2c.f_0 = t47;
    l_30.f_0 = self + 0x17cu;
    ((XI_AT(-52) YkBuffer_do_getDisplayStringLen((struct o_10211f00_0 *)((struct o_102136d0_v472 *)ecx), (struct o_10003640_1 *)(self + 0x17cu), t43, (*out_ebp), (*out_ebx), (*out_edi), t47, (*out_esi), 0u, t47, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    l_10.f_0_4 = 1u;
    l_c.f_0 = self + 0x14u;
    eax = 1u;
    edx = (uintptr_t)(&((struct o_102136d0_v472 *)ecx)->f_10);
    ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(t41 + ((uint16_t)(t40 * 2u))));
    edi = 1u;
    loc_10 = 1u;
    loc_c = self + 0x14u;
    loc_14 = l_14.f_0_4;
L_10213980:;
E_10213980:;
    if (((struct o_100013c0_t3 *)loc_c)->f_0 != 0u)
    {
        ecx = ((struct o_100013c0_t3 *)loc_c)->f_0;
    E_1021398e:;
        if (eax != ((struct o_102136d0_1 *)self)->a_10[70].f_0)
        {
            goto L_102139a8;
        }
    E_10213996:;
        if (((struct o_102136d0_1 *)self)->a_10[63].f_0 != 0)
        {
            goto L_102139a8;
        }
    E_102139a0:;
        ebx = (((uint32_t)ebx & 0xffffff00u) | ((struct o_10049570_v162 *)ecx)->f_28) | 2u;
    L_102139ae:;
    E_102139ae:;
        ((struct o_102136d0_v520 *)ecx)->f_28 = (uint8_t)((uint8_t)ebx);
        l_28.f_0 = 0x80808080u;
        if (eax != ((struct o_102136d0_1 *)self)->a_10[69].f_0 - 1u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1005e360_v2 *)edx)->f_a;
            ebx = ((struct o_102136d0_1 *)self)->a_10[69].f_0 - 1u;
            esi = (uintptr_t)(&((struct o_102136d0_v520 *)ecx)->p_10);
            goto L_10213a2a;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1005e360_v2 *)edx)->f_a;
        ebx = ((struct o_102136d0_1 *)self)->a_10[69].f_0 - 1u;
        esi = (uintptr_t)(&((struct o_102136d0_v520 *)ecx)->p_10);
    E_102139c8:;
        t48 = ((struct o_102136d0_1 *)self)->f_174;
        t49 = ((struct o_10010d10_0 *)edx)->f_6;
        t50 = ((struct o_102136d0_1 *)self)->f_170;
        ((struct o_102136d0_v530 *)esi)->f_4 = (uint16_t)((uint16_t)t50);
        ((struct o_102136d0_v530 *)esi)->f_6 = (uint16_t)((uint16_t)(t48 + ((uint16_t)(((uint16_t)eax) + t49))));
        t51 = ((struct o_102136d0_1 *)self)->f_18a;
        ((struct o_102136d0_v530 *)esi)->f_0 = (uint16_t)((uint16_t)(((uint16_t)t50) + t51));
        t52 = ((struct o_102136d0_1 *)self)->f_18c;
        ((struct o_102136d0_v530 *)esi)->f_2 = (uint16_t)((uint16_t)(t52 + ((uint16_t)(t48 + ((uint16_t)(((uint16_t)eax) + t49))))));
        t53 = ((struct o_102136d0_1 *)self)->f_192;
        t54 = ((struct o_102136d0_1 *)self)->f_172;
        t55 = ((struct o_102136d0_1 *)self)->f_170;
        ((struct o_102136d0_v530 *)esi)->f_a = (uint16_t)0u;
        ((struct o_102136d0_v530 *)esi)->f_8 = (uint16_t)((uint16_t)(((uint16_t)(t53 - t54)) - t55));
        l_2c.f_0 = self + 0x17cu;
        *out_eax = self + 0x17cu;
        t56 = (XI_AT(-48) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)((struct o_102136d0_v549 *)ecx), self + 0x17cu, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (((uint32_t)edx | t50) & 0xffff0000u) | ((uint16_t)(t52 + ((uint16_t)(t48 + ((uint16_t)(((uint16_t)eax) + t49)))))), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t56;
        ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(((uint16_t)t50) + t51));
    L_10213a8e:;
    E_10213a8e:;
        l_28.f_0 = edi;
        l_2c.f_0 = (uintptr_t)((struct o_10003640_1 *)esi);
        l_30.f_0 = (uintptr_t)((struct o_10003640_1 *)esi);
        l_34.f_0 = (uintptr_t)(&l_8);
        t66 = l_14.f_0_4;
        l_38.f_0 = t66;
        *out_eax = eax;
        t67 = (XI_AT(-60) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_step_C((struct o_10214980_0 *)self, (uintptr_t)((struct o_10003640_1 *)esi), edi, (struct o_100ad950_2 *)(&l_8), (uintptr_t)((struct o_10003640_1 *)esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t66, &pnx_callee_eax, out_edx));
        l_14.f_0_4 = t67;
        loc_14 = t67;
    L_10213aa6:;
    E_10213aa6:;
        eax = l_10.f_0_4;
        edx = esi;
        loc_c = l_c.f_0;
    }
E_10213aac:;
    l_10.f_0_4 = (uint32_t)((uint32_t)eax + 1u);
    l_c.f_0 = (uint32_t)((uint32_t)loc_c + 4u);
    if (((int16_t)((uint32_t)edi + 1u)) < 31)
    {
        edi = (uint32_t)edi + 1u;
        loc_10 = (uint32_t)eax + 1u;
        eax = (uint32_t)eax + 1u;
        loc_c = (uint32_t)loc_c + 4u;
        goto L_10213980;
    }
    eax = (uint32_t)eax + 1u;
    esi = (uint32_t)loc_c + 4u;
    edi = (uint32_t)edi + 1u;
E_10213ac7:;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_a((struct o_10213bd0_0 *)self);
    t68 = 0u;
    t69 = (*out_edx);
    *out_edx = t69;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step((struct o_102147e0_0 *)self);
    t70 = (*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        edx = t70;
        ebx = l_1c.f_0;
        esi = l_20.f_0;
        edi = l_24.f_0;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        edx = t70;
        ebx = l_1c.f_0;
        esi = l_20.f_0;
        edi = l_24.f_0;
    E_10213ae1:;
        if ((((struct o_102136d0_1 *)self)->f_178_1 & 0xfu) != 0u)
        {
        E_10213aea:;
            if (l_14.f_0_2 == 0u)
            {
            E_10213af2:;
                *out_edx = edx;
                game_call_helper_indirect_h_shared_step_shared_step_b((struct o_10215010_0 *)self);
                t71 = (*out_edx);
                ((struct o_102136d0_1 *)self)->f_178_1 = (uint8_t)(((struct o_102136d0_1 *)self)->f_178_1 & 0xf0u);
                edx = t71;
            }
        }
    }
E_10213b00:;
    if (((struct o_102136d0_1 *)self)->a_10[63].f_0 == 0)
    {
        eax = ((struct o_102136d0_1 *)self)->a_10[63].f_0;
        goto L_10213b24;
    }
    eax = ((struct o_102136d0_1 *)self)->a_10[63].f_0;
E_10213b0a:;
    if (g_10664530 == 0)
    {
        goto L_10213bb3;
    }
    ecx = (uintptr_t)g_10664530;
E_10213b18:;
    l_1c.f_0 = 0x11u;
    *out_edi = edi;
    (XI_AT(-32) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x11u, (*out_edx), out_ecx, out_edx));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_18.f_0;
    return;
L_1021383d:;
E_1021383d:;
    edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_10049570_v162 *)ecx)->f_28 & 0xfdu);
    goto L_10213843;
L_102138eb:;
E_102138eb:;
    t36 = ((struct o_1003ebf0_v358 *)ecx)->f_36;
    l_10.f_0_1 = (uint8_t)0u;
    eax = (((uint32_t)eax | t36) & 0xffffff00u) | (t36 & 0xfdu);
    goto L_102138f5;
L_102139a8:;
E_102139a8:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | (((struct o_10049570_v162 *)ecx)->f_28 & 0xfdu);
    goto L_102139ae;
L_10213a2a:;
E_10213a2a:;
    t57 = ((struct o_102136d0_1 *)self)->f_174;
    t58 = ((struct o_10010d10_0 *)edx)->f_6;
    t59 = ((struct o_102136d0_1 *)self)->f_170;
    ((struct o_102136d0_v530 *)esi)->f_4 = (uint16_t)((uint16_t)t59);
    ((struct o_102136d0_v530 *)esi)->f_6 = (uint16_t)((uint16_t)(t57 + ((uint16_t)(((uint16_t)eax) + t58))));
    t60 = ((struct o_102136d0_1 *)self)->f_18a;
    ((struct o_102136d0_v530 *)esi)->f_0 = (uint16_t)((uint16_t)(((uint16_t)t59) + t60));
    t61 = ((struct o_102136d0_1 *)self)->f_18c;
    ((struct o_102136d0_v530 *)esi)->f_2 = (uint16_t)((uint16_t)(t61 + ((uint16_t)(t57 + ((uint16_t)(((uint16_t)eax) + t58))))));
    t62 = ((struct o_102136d0_1 *)self)->f_192;
    t63 = ((struct o_102136d0_1 *)self)->f_172;
    t64 = ((struct o_102136d0_1 *)self)->f_170;
    ((struct o_102136d0_v530 *)esi)->f_a = (uint16_t)0u;
    ((struct o_102136d0_v530 *)esi)->f_8 = (uint16_t)((uint16_t)(((uint16_t)(t62 - t63)) - t64));
    l_2c.f_0 = self + 0x17cu;
    *out_eax = self + 0x17cu;
    t65 = (XI_AT(-48) game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step((struct o_10212050_0 *)((struct o_102136d0_v549 *)ecx), self + 0x17cu, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (((uint32_t)edx | t59) & 0xffff0000u) | ((uint16_t)(t61 + ((uint16_t)(t57 + ((uint16_t)(((uint16_t)eax) + t58)))))), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t65) != 1u)
    {
        ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(((uint16_t)t59) + t60));
        loc_14 = l_14.f_0_4;
        goto L_10213aa6;
    }
    eax = t65;
    ebx = ((uint32_t)ebx & 0xffff0000u) | ((uint16_t)(((uint16_t)t59) + t60));
    goto L_10213a8e;
L_10213b24:;
E_10213b24:;
    if ((uint32_t)((struct o_102136d0_1 *)self)->a_10[70].f_0 > 4u)
    {
        goto L_10213ba4;
    }
    ebp = ((struct o_102136d0_1 *)self)->a_10[70].f_0;
E_10213b2f:;
    switch ((uint32_t)ebp)
    {
        case 0:
            goto L_10213b36;
        case 1:
            goto L_10213b4c;
        case 2:
            goto L_10213b62;
        case 3:
            goto L_10213b78;
        case 4:
            goto L_10213b8e;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10213b36:;
E_10213b36:;
    if (g_10664530 == 0)
    {
        goto L_10213bb3;
    }
    ecx = (uintptr_t)g_10664530;
E_10213b40:;
    l_1c.f_0 = 0x10u;
    *out_edi = edi;
    (XI_AT(-32) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x10u, (*out_edx), out_ecx, out_edx));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_18.f_0;
    return;
L_10213b4c:;
E_10213b4c:;
    if (g_10664530 == 0)
    {
        goto L_10213bb3;
    }
    ecx = (uintptr_t)g_10664530;
E_10213b56:;
    l_1c.f_0 = 0x18u;
    *out_edi = edi;
    (XI_AT(-32) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x18u, (*out_edx), out_ecx, out_edx));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_18.f_0;
    return;
L_10213b62:;
E_10213b62:;
    if (g_10664530 == 0)
    {
        goto L_10213bb3;
    }
    ecx = (uintptr_t)g_10664530;
E_10213b6c:;
    l_1c.f_0 = 0x12u;
    *out_edi = edi;
    (XI_AT(-32) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x12u, (*out_edx), out_ecx, out_edx));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_18.f_0;
    return;
L_10213b78:;
E_10213b78:;
    if (g_10664530 == 0)
    {
        goto L_10213bb3;
    }
    ecx = (uintptr_t)g_10664530;
E_10213b82:;
    l_1c.f_0 = 0x13u;
    *out_edi = edi;
    (XI_AT(-32) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x13u, (*out_edx), out_ecx, out_edx));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_18.f_0;
    return;
L_10213b8e:;
E_10213b8e:;
    if (g_10664530 == 0)
    {
        goto L_10213bb3;
    }
    ecx = (uintptr_t)g_10664530;
E_10213b98:;
    l_1c.f_0 = 0x14u;
    *out_edi = edi;
    (XI_AT(-32) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)((struct o_10055300_v17 *)ecx), 0x14u, (*out_edx), out_ecx, out_edx));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_18.f_0;
    return;
L_10213ba4:;
E_10213ba4:;
    if (g_10664530 != 0)
    {
        ecx = (uintptr_t)g_10664530;
    E_10213bae:;
        ((XI_AT(-28) KaHelpMes_ClearHelpMes_wrapper((struct o_102169c0_0 *)((struct o_10212aa0_v655 *)ecx), &pnx_callee_eax)), pnx_callee_eax);
    }
L_10213bb3:;
E_10213bb3:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = l_18.f_0;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(((a0) == 0x102136e7u ? 1u : (a0) == 0x10213718u ? 2u : (a0) == 0x10213721u ? 3u : (a0) == 0x10213730u ? 4u : (a0) == 0x1021373du ? 5u : (a0) == 0x1021382du ? 6u : (a0) == 0x10213835u ? 7u : (a0) == 0x1021383du ? 8u : (a0) == 0x10213843u ? 9u : (a0) == 0x102138b4u ? 10u : (a0) == 0x102138cau ? 11u : (a0) == 0x102138dcu ? 12u : (a0) == 0x102138e4u ? 13u : (a0) == 0x102138ebu ? 14u : (a0) == 0x102138f5u ? 15u : (a0) == 0x10213980u ? 16u : (a0) == 0x1021398eu ? 17u : (a0) == 0x10213996u ? 18u : (a0) == 0x102139a0u ? 19u : (a0) == 0x102139a8u ? 20u : (a0) == 0x102139aeu ? 21u : (a0) == 0x102139c8u ? 22u : (a0) == 0x10213a2au ? 23u : (a0) == 0x10213a8eu ? 24u : (a0) == 0x10213aa6u ? 25u : (a0) == 0x10213aacu ? 26u : (a0) == 0x10213ac7u ? 27u : (a0) == 0x10213ae1u ? 28u : (a0) == 0x10213aeau ? 29u : (a0) == 0x10213af2u ? 30u : (a0) == 0x10213b00u ? 31u : (a0) == 0x10213b0au ? 32u : (a0) == 0x10213b18u ? 33u : (a0) == 0x10213b24u ? 34u : (a0) == 0x10213b2fu ? 35u : (a0) == 0x10213b36u ? 36u : (a0) == 0x10213b40u ? 37u : (a0) == 0x10213b4cu ? 38u : (a0) == 0x10213b56u ? 39u : (a0) == 0x10213b62u ? 40u : (a0) == 0x10213b6cu ? 41u : (a0) == 0x10213b78u ? 42u : (a0) == 0x10213b82u ? 43u : (a0) == 0x10213b8eu ? 44u : (a0) == 0x10213b98u ? 45u : (a0) == 0x10213ba4u ? 46u : (a0) == 0x10213baeu ? 47u : (a0) == 0x10213bb3u ? 48u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
