/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_10202530.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step_102028a0.h"
#include "YkPartyListBaseSubA_wraps_DrawTruncated_10202380.h"
#include "YkPartyListBase_DrawLeader_10201ff0.h"
#include "YkPartyListBase_DrawRollPoint_10202440.h"
#include "YkPartyListBase_GetStateColor_102023b0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "draw_mp_bar_101cb1b0.h"
#include "draw_string_right_101c9b50.h"
#include "draw_tp_number_10202900.h"
#include "fn_10312031_10312031.h"

void YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_3c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1020254bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1020254b;
    case 0x10202563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10202563;
    case 0x1020256eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); in_ebx = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1020256e;
    case 0x102025b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102025b6;
    case 0x102025c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102025c0;
    case 0x102025c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102025c8;
    case 0x102025d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102025d1;
    case 0x10202623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10202623;
    case 0x10202630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_10202630;
    case 0x10202649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10202649;
    case 0x1020264du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_1020264d;
    case 0x10202688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10202688;
    case 0x102026e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102026e0;
    case 0x102026ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_102026ff;
    case 0x1020270cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1020270c;
    default: break;
    }

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_1020254b: ;
        if (xi_ld16(XI_PTR(unsigned char *, arg_0xc + 0x32u)) != xi_ld32(XI_PTR(unsigned char *, ecx + 0x3c350u)))
        {
            eax = xi_ld16(XI_PTR(unsigned char *, arg_0xc + 0x32u));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x3c350u));
            esi = arg_0xc;
            goto L_10202688;
        }
        eax = xi_ld16(XI_PTR(unsigned char *, arg_0xc + 0x32u));
        edx = xi_ld32(XI_PTR(unsigned char *, ecx + 0x3c350u));
        esi = arg_0xc;
    E_10202563: ;
        if (xi_ld16(XI_PTR(unsigned char *, esi + 0x34u)) != 0u) goto L_10202688;
    E_1020256e: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        t1 = YkPartyListBase_GetStateColor(esi, (pnx_sp0_src - 0x3cu));
        t2 = (*out_ecx);
        t3 = xi_ld8(XI_PTR(unsigned char *, esi + 0x30u));
        arg_0xc = t1;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x78u));
        t4 = (t2 & 0xffffff00u) | t3;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 + 7u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x1au));
        *out_ebx = arg2;
        *out_edx = arg2 + 7u;
        CTkTarget_fn_101cb090(arg1 + 0x1au, arg2 + 7u, t4, esi + 0x78u, (*out_eax), (pnx_sp0_src - 0x48u), out_ecx, out_edx);
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x79u));
        t6 = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 0x31u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2 + 0x11u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1 + 0x31u));
        *out_ebx = arg2;
        *out_eax = arg2 + 0x11u;
        *out_ecx = arg1 + 0x31u;
        *out_edx = t6;
        t7 = draw_mp_bar(arg1 + 0x31u, arg2 + 0x11u, t6, esi + 0x79u, (*out_eax), (pnx_sp0_src - 0x58u), out_ecx, out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, esi + 0x50u)) == 0u)
        {
            eax = t7;
            goto L_102025c8;
        }
        ecx = t8;
        edx = t9;
    E_102025b6: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi + 0x54u)) == 0u)
        {
            eax = esi + 0x54u;
            goto L_102025c8;
        }
        eax = esi + 0x54u;
    E_102025c0: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
        loc_3c = eax;
L_102025d1: ;
    E_102025d1: ;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
        *out_edx = edx;
        (YkPartyListBaseSubA_wraps_DrawTruncated(arg1, arg2, loc_3c, 0x80808080u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, esi + 0x28u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_ebx = arg2;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        { xi_st32(pnx_sp0 + (-56), (uint32_t)(t11)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t12 = (*out_ecx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2 + 0xau));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1 + 0x62u));
        *out_eax = arg1 + 0x62u;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        { xi_st32(pnx_sp0 + (-76), (uint32_t)(0u)); t13 = draw_string_right(0u, XI_CAST(unsigned char *, t12), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), arg1 + 0x62u, arg2 + 0xau, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0xaeu));
        *out_ecx = t14;
        *out_edx = t15;
        t16 = TextInputFiles_GetSettingMapped(0xaeu, (*out_eax), (*out_edx), (pnx_sp0_src - 0x68u), 0xaeu, 0u, out_edx);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if ((uint8_t)t16 == 0u)
        {
            edx = t18;
            goto L_10202649;
        }
        eax = t16;
        ecx = t17;
        edx = t18;
    E_10202623: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        t19 = YkWndSearchMain_fn_10201eb0(esi);
        t20 = (*out_edx);
        if ((uint8_t)t19 != 0u)
        {
            edx = t20;
            goto L_10202649;
        }
    E_10202630: ;
        t21 = xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2 + 0xau));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 + 0x30u));
        t22 = xi_ld32(pnx_sp0 + (-36));
        *out_ebx = arg2;
        *out_edx = arg1 + 0x30u;
        draw_tp_number(arg1 + 0x30u, arg2 + 0xau, t21, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x44u), out_ecx);
        t23 = (*out_edx);
        edx = t23;
        ebp = t22;
L_1020264d: ;
    E_1020264d: ;
        t24 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_ebx = arg2;
        { xi_st32(pnx_sp0 + (-56), (uint32_t)(t24)); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        t25 = arg_0xc;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t25));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2 + 1u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1 + 0x58u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        *out_edx = arg1 + 0x58u;
        { xi_st32(pnx_sp0 + (-76), (uint32_t)(0u)); t26 = draw_string_right(0u, XI_CAST(unsigned char *, arg2 + 1u), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x60u), arg1 + 0x58u, arg2 + 1u, t25, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
L_102026e0: ;
    E_102026e0: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t35 = (YkPartyListBase_DrawLeader(XI_CAST(unsigned char *, ebp), esi, 0u, arg1, arg2, (*out_ebx), in_fswx, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t36 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
        *out_edx = t36;
        (YkPartyListBase_DrawRollPoint(XI_CAST(unsigned char *, ebp), arg1, arg2, esi, t35, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
        t37 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x106643e8u)) == 0u)
        {
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106643e8u));
            edx = t37;
    E_102026ff: ;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 - 0x62u));
            *out_ebx = arg2;
            { xi_st32(pnx_sp0 + (-56), (uint32_t)(esi)); YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step(arg1 - 0x62u, arg2, 0u, (*out_edi), (pnx_sp0_src - 0x44u)); }
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
    }
    E_1020270c: ;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_2c;
    return;
L_102025c8: ;
    E_102025c8: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 6u));
    edx = esi + 6u;
    loc_3c = esi + 6u;
    goto L_102025d1;
L_10202649: ;
    E_10202649: ;
    ebp = xi_ld32(pnx_sp0 + (-36));
    goto L_1020264d;
L_10202688: ;
    E_10202688: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi)); t28 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x40u), eax, 0u, &pnx_callee_eax, out_ecx, out_edx); }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10382120u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-64), (uint32_t)(t28)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10382120u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80606060u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2 + 0xbu));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1 + 0x69u));
    *out_eax = arg1 + 0x69u;
    *out_edx = arg2 + 0xbu;
    { xi_st32(pnx_sp0 + (-84), (uint32_t)(0u)); t31 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x68u), arg1 + 0x69u, arg2 + 0xbu, 0x80606060u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80606060u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 6u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    *out_edx = t32;
    t33 = (YkPartyListBaseSubA_wraps_DrawTruncated(arg1, arg2, esi + 6u, 0x80606060u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0x48u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    ebp = (uint32_t)(uintptr_t)(self);
    goto L_102026e0;
    return;
}
