/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102041d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_OnDrawPrimitive_102041d0.h"
#include "CTkLoot_HaveData_1013eff0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_10202530.h"
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction_10202a40.h"
#include "YkPartyListBaseSubA_do_GetTargetCharID_10202110.h"
#include "YkPartyListBaseSubA_wraps_DrawTruncated_10202380.h"
#include "YkWindows_DrawLabelIfStateGroup06Or38_10202af0.h"
#include "YkWndPartyList_OnDrawPrimitive_10202410.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "config_get_value_10193850.h"
#include "draw_mp_bar_101cb1b0.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "party_list_draw_pet_line_10202960.h"

uint32_t YkPartyListBaseSubA_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d61;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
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
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102041e6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102041e6;
    case 0x102042c5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102042c5;
    case 0x102042e7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102042e7;
    case 0x102042ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102042ec;
    case 0x102042f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102042f1;
    case 0x10204325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10204325;
    case 0x1020433bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1020433b;
    case 0x10204378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204378;
    case 0x10204382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204382;
    case 0x1020438bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1020438b;
    case 0x102043c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102043c8;
    case 0x102043d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102043d2;
    case 0x1020440bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1020440b;
    case 0x10204413u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204413;
    case 0x1020444bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1020444b;
    case 0x102044a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044a4;
    case 0x102044b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044b0;
    case 0x102044b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044b4;
    case 0x102044c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044c3;
    case 0x102044cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044cb;
    case 0x102044cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044cd;
    case 0x102044d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044d5;
    case 0x102044d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044d9;
    case 0x102044f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102044f6;
    case 0x10204501u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204501;
    case 0x10204509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204509;
    case 0x1020450du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1020450d;
    case 0x10204516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204516;
    case 0x1020451fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1020451f;
    case 0x10204523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204523;
    case 0x10204527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204527;
    case 0x1020452bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1020452b;
    case 0x10204531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204531;
    case 0x10204535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204535;
    case 0x1020453eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1020453e;
    case 0x10204540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204540;
    case 0x10204543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204543;
    case 0x10204568u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204568;
    case 0x10204573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10204573;
    case 0x1020457au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1020457a;
    case 0x10204589u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10204589;
    case 0x10204591u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204591;
    case 0x10204595u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10204595;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        goto L_102042c5;
    }
    E_102041e6: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    *out_ebx = 0u;
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t1), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x3cu), out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x41u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x64u));
    t2 = xi_ld32(pnx_sp0 + (-14)) + 7u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-16)) + 0x1au;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
    *out_ebx = 0u;
    t4 = xi_ld32(pnx_sp0 + (-14));
    t5 = xi_ld32(pnx_sp0 + (-16));
    CTkTarget_fn_101cb090(t3, t2, 0x64u, (uint32_t)(uintptr_t)(self) + 0x41u, (*out_eax), (pnx_sp0_src - 0x3cu), out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x42u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t4 + 0x11u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t5 + 0x31u));
    *out_ebx = 0u;
    *out_eax = t5 + 0x31u;
    *out_edx = t4 + 0x11u;
    t6 = draw_mp_bar(t5 + 0x31u, t4 + 0x11u, 0x64u, (uint32_t)(uintptr_t)(self) + 0x42u, (*out_eax), (pnx_sp0_src - 0x4cu), out_ecx, out_edx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    (YkPartyListBaseSubA_wraps_DrawTruncated(t5, t4, t8, 0x80808080u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t9 = (*out_ecx);
    t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ebx = 0u;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(t10)); xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t4 + 0xau));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t5 + 0x62u));
    *out_eax = t5 + 0x62u;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(0u)); t11 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0u, 0u, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x54u), t5 + 0x62u, t4 + 0xau, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_ebx = 0u;
    *out_ecx = t12;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    { xi_st32(pnx_sp0 + (-84), (uint32_t)(t12)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t4 + 1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t5 + 0x58u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = t14;
    { xi_st32(pnx_sp0 + (-104), (uint32_t)(0u)); t15 = draw_string_right(0u, XI_CAST(unsigned char *, t13), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0u, 0u, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x7cu), t5 + 0x58u, t4 + 1u, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t16;
    return t15;
L_102042c5: ;
    E_102042c5: ;
    t17 = (XI_GLOBAL(uint8_t, 0x10663b52u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if ((uint8_t)t17 == 0u)
    {
        eax = (eax & 0xffffff00u) | t17;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t17;
    E_102042e7: ;
        edx = in_edx;
        ebp = 1u;
        edi = 0x10663b52u;
L_102042ec: ;
    E_102042ec: ;
        if ((int32_t)ebp > 6) goto L_10204325;
    E_102042f1: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_ebx = 0u;
        *out_edi = edi;
        CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebp, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x3cu), out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi - 0x7au));
        t18 = xi_ld32(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t18));
        t19 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t19));
        *out_ebx = 0u;
        *out_eax = t18;
        *out_edx = edi - 0x7au;
        { pnx_callee_eax = (*out_eax); t20 = (YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t19, t18, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_esi), (pnx_sp0_src - 0x38u), edi - 0x7au, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t21 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, edi + 0x7cu)) != 0u)
        {
            eax = (t20 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 0x7cu));
            edx = t21;
            ebp = ebp + 1u;
            edi = edi + 0x7cu;
            goto L_102042ec;
        }
        eax = (t20 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 0x7cu));
    }
L_10204325: ;
    E_10204325: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t22 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x106643a6u)) == 0u)
    {
        eax = (t22 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643a6u));
        edx = t23;
    }
    else
    {
    E_1020433b: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
        t24 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x24u)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x24u))) >> 0x1fu)) >> 1u);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t24));
        t25 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x20u)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x20u))) >> 0x1fu)) >> 1u);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t25));
        *out_eax = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x20u)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x20u))) >> 0x1fu)) >> 1u);
        *out_edx = t25;
        t26 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x22u));
        t27 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + 0x20u));
        { pnx_callee_eax = (*out_eax); t28 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu))), 0u, t25, t24, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
    E_10204378: ;
    if ((XI_GLOBAL(uint32_t, 0x10578214u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10578214u));
    E_10204382: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t30 = (CTkLoot_HaveData(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        if ((uint8_t)t30 != 0u)
        {
    E_1020438b: ;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
            t31 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 0x24u)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 0x24u))) >> 0x1fu)) >> 1u);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t31));
            t32 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 0x20u)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 0x22u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u)) + 0x20u))) >> 0x1fu)) >> 1u);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t32));
            { pnx_callee_eax = (*out_eax); YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u))), 0u, t32, t31, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        }
    }
    E_102043c8: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578484u)) + 0x74u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578484u));
    }
    else
    {
    E_102043d2: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
        t33 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 0x24u)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 0x24u))) >> 0x1fu)) >> 1u);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t33));
        t34 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 0x20u)) * 2u - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + 0x22u)) * 2u;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t34));
        *out_eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4));
        t35 = xi_ld16(pnx_sp0 + (-4));
        { pnx_callee_eax = (*out_eax); t36 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))), 0u, t34, t33, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = t36;
    }
    E_1020440b: ;
    if ((XI_GLOBAL(uint32_t, 0x10663490u)) != 0u)
    {
    E_10204413: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
        t37 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + 0x24u)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + 0x26u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + 0x24u))) >> 0x1fu)) >> 1u);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t37));
        t38 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + 0x20u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) + 0x22u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t38));
        *out_eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4));
        t39 = xi_ld16(pnx_sp0 + (-4));
        { pnx_callee_eax = (*out_eax); t40 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))), 0u, t38, t37, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        eax = t40;
    }
    E_1020444b: ;
    t41 = xi_ld32(pnx_sp0 + (-6)) - 6u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t41));
    t42 = xi_ld32(pnx_sp0 + (-8)) - 0x1cu;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t42));
    YkWndPartyList_OnDrawPrimitive(t42, t41, eax, (pnx_sp0_src - 0x34u), out_ecx, out_edx);
    t43 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xb4u));
    t44 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    t45 = (XI_GLOBAL(uint32_t, 0x10621940u));
    t46 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t47 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 0x44u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)((uint16_t)t44));
    *out_ecx = t45;
    { pnx_callee_eax = (t43 & 0xffff0000u) | t44; t48 = (config_get_value(0xb4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t49 = (*out_ecx);
    if ((XI_GLOBAL(uint32_t, 0x10621940u)) == 0u)
    {
        edi = (uint32_t)(int16_t)t47;
        goto L_102044d5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10621940u));
    ecx = (t49 & 0xffffff00u) | t48 == 2u;
    ebx = t45 + 0x40u;
    edi = (uint32_t)(int16_t)t47;
    E_102044a4: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u) goto L_102044d5;
    E_102044b0: ;
    if ((uint8_t)ecx == 0u)
    {
    E_102044c3: ;
        if ((int32_t)edi < (int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 4u)))
        {
            eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 4u));
    E_102044cb: ;
            edi = eax;
        }
    E_102044cd: ;
        ebx = xi_ld32(pnx_sp0 + (-24));
        ebp = 0u;
    }
    else
    {
    E_102044b4: ;
        ebp = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + 4u)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx));
        ebx = xi_ld32(pnx_sp0 + (-24));
    }
L_102044d9: ;
    E_102044d9: ;
    t50 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 8u;
    if ((int32_t)(t50 - (ebp + edi)) <= (int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 8u))
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 8u;
        ecx = t50;
        edx = ebp + edi;
    E_10204501: ;
        if ((int32_t)(ecx - edi) <= (int32_t)eax)
        {
    E_1020451f: ;
            if ((int32_t)ecx > (int32_t)edi)
            {
    E_10204527: ;
                if ((int32_t)ecx >= (int32_t)edx)
                {
    E_10204531: ;
                    edi = edx - eax;
                    edx = edx - eax;
                }
                else
                {
    E_1020452b: ;
                    edi = ecx - eax;
                }
            }
            else
            {
    E_10204523: ;
                edi = edi - eax;
            }
    E_10204535: ;
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) < (int16_t)ebx)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
            }
            else
            {
    E_1020453e: ;
                eax = ebx;
            }
    E_10204540: ;
            ebp = (uint32_t)(int16_t)eax;
        }
        else
        {
    E_10204509: ;
            if ((int32_t)ecx >= (int32_t)edx)
            {
    E_10204516: ;
                ebp = (uint32_t)(int16_t)ebx;
                edi = edx - eax;
                edx = edx - eax;
            }
            else
            {
    E_1020450d: ;
                ebp = (uint32_t)(int16_t)ebx;
                edi = ecx - eax;
            }
        }
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - 8u;
        ecx = t50;
        edx = ebp + edi;
    E_102044f6: ;
        ebp = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2));
        edi = ecx - eax;
    }
    E_10204543: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(8u));
    t51 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint16_t)((uint16_t)edi));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu), (uint16_t)((uint16_t)t51));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = (edx & 0xffff0000u) | t51;
    t52 = CTkMenuMng_CTkMenuMng_IsAreaWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 8u, 0u, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t53 = (*out_edx);
    if ((uint8_t)t52 != 0u)
    {
        eax = t52;
        edx = t53;
        goto L_10204591;
    }
    eax = t52;
    edx = t53;
    ebp = ebp - 0x17u;
    E_10204568: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    *out_edx = edx;
    t54 = party_list_draw_pet_line(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), ebp, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x34u), edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t55 = (*out_edx);
    if ((uint8_t)t54 == 0u)
    {
        eax = t54;
        edx = t55;
    }
    else
    {
        eax = t54;
        edx = t55;
    E_10204573: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu), (uint16_t)((uint16_t)ebp));
        ebp = ebp - 0x10u;
    }
    E_1020457a: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    *out_edx = edx;
    t56 = YkPartyListBaseSubA_OnDrawPrimitive_step_menu_raid2_call_helper_for_CTkBattleMode_CheckEnableAction(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), ebp, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x34u), edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t57 = (*out_edx);
    if ((uint8_t)t56 == 0u)
    {
        eax = t56;
        edx = t57;
        goto L_10204591;
    }
    eax = t56;
    edx = t57;
    E_10204589: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu), (uint16_t)((uint16_t)ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    loc_2c = ebp;
    loc_30 = edi;
L_10204595: ;
    E_10204595: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edi = edi;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t58 = YkPartyListBaseSubA_do_GetTargetCharID(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, loc_30, loc_2c, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t59 = (*out_ecx);
    t60 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t60));
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1033b10cu)) * (double)(int32_t)t60) + (double)(int32_t)t60);
    xi_fpush(pnx_st, pnx_top, d61);
    t62 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t62));
    t63 = (uint32_t)((int32_t)((uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t63));
    *out_edx = (uint32_t)((int32_t)(uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) >> 0x1fu);
    t64 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t65 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)t63);
    t66 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t67 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t66));
    *out_edx = t67;
    t68 = YkWindows_DrawLabelIfStateGroup06Or38(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t66, xi_ld32(pnx_sp0 + (-44)), t66, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t69 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    *out_edx = t69;
    return t68;
L_102044d5: ;
    E_102044d5: ;
    ebx = xi_ld32(pnx_sp0 + (-16));
    ebp = 0u;
    goto L_102044d9;
L_10204591: ;
    E_10204591: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xffffffffu));
    loc_2c = 0xffffffffu;
    loc_30 = 0xffffffffu;
    goto L_10204595;
    return 0u;
}
