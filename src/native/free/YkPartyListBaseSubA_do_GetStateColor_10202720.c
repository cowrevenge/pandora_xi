/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_do_GetStateColor_10202720.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "TextInputFiles_GetSettingMapped_101938b0.h"
#include "YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step_102028a0.h"
#include "YkPartyListBaseSubA_wraps_DrawTruncated_10202380.h"
#include "YkPartyListBase_DrawLeader_10201ff0.h"
#include "YkPartyListBase_DrawRollPoint_10202440.h"
#include "YkPartyListBase_GetStateColor_102023b0.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"
#include "draw_string_right_101c9b50.h"
#include "draw_tp_number_10202900.h"
#include "fn_10312031_10312031.h"

void YkPartyListBaseSubA_do_GetStateColor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x64u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld16(XI_PTR(unsigned char *, arg_0x10) + (50)) != xi_ld32(XI_PTR(unsigned char *, eax) + (246608)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
            esi = arg_0x10;
            goto L_10202845;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
        esi = arg_0x10;
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (52)) != 0u) goto L_10202845;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x68u);
        t1 = YkPartyListBase_GetStateColor(esi, (pnx_sp0_src - 0x3cu));
        arg_0x10 = (uint32_t)(t1);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x78u));
        t2 = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (48));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 + 7u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2 + 0x1au));
        *out_ebx = arg2;
        *out_edx = arg2 + 0x1au;
        *out_eax = CTkTarget_fn_101cb090(arg2 + 0x1au, arg3 + 7u, t2, esi + 0x78u, eax, (pnx_sp0_src - 0x48u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 6u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
        *out_eax = esi + 6u;
        t4 = (YkPartyListBaseSubA_wraps_DrawTruncated(arg2, arg3, esi + 6u, 0x80808080u, 0u, 0u, ebp, 0u, in_edi, esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x48u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_ebx = arg2;
        pnx_esp = pnx_sp0_src - 0x34u;
        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_sp0_src - 0x44u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 8u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2 + 0x68u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        *out_edx = arg2 + 0x68u;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t6 = draw_string_right(0u, XI_CAST(unsigned char *, arg3 + 8u), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x80808080u, 0u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x60u), arg2 + 0x68u, arg3 + 8u, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0xaeu));
        *out_ecx = t7;
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x40u;
        t9 = pnx_gcall_at(pnx_esp, 0x101938b0u, 0x0u, 0u, 0u, 0u, 1u, 0xaeu);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((uint8_t)t9 == 0u)
        {
            edx = t11;
            goto L_10202806;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x60u;
        t12 = YkWndSearchMain_fn_10201eb0(esi);
        t13 = (*out_edx);
        if ((uint8_t)t12 != 0u)
        {
            edx = t13;
            goto L_10202806;
        }
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3 + 0xau));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 + 0x30u));
        *out_ebx = arg2;
        *out_edx = arg2 + 0x30u;
        pnx_esp = pnx_sp0_src - 0x34u;
        *out_eax = draw_tp_number(arg2 + 0x30u, arg3 + 0xau, t14, ebp, 0u, in_edi, edx, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
        t15 = (*out_edx);
        edx = t15;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_1020280a: ;
        t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        *out_ebx = arg2;
        pnx_esp = pnx_sp0_src - 0x34u;
        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_sp0_src - 0x44u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        t17 = arg_0x10;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 + 1u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2 + 0x58u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        *out_edx = arg2 + 0x58u;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t18 = draw_string_right(0u, XI_CAST(unsigned char *, arg3 + 1u), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t17, 0u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x60u), arg2 + 0x58u, arg3 + 1u, t17, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
L_1020285f: ;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x40u;
        t22 = (YkPartyListBase_DrawLeader(XI_CAST(unsigned char *, ebp), esi, arg1, arg2, arg3, 0u, 0u, (pnx_sp0_src - 0x48u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t23 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
        *out_edx = t23;
        *out_eax = (YkPartyListBase_DrawRollPoint(XI_CAST(unsigned char *, ebp), arg2, arg3, esi, t22, ebp, 0u, in_edi, (*out_edx), esi, 0u, (pnx_sp0_src - 0x44u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t24 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x106643e8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106643e8u));
            edx = t24;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 - 0x62u));
            *out_ebx = arg2 - 0x62u;
            pnx_esp = pnx_sp0_src - 0x34u;
            *out_eax = YkPartyListBaseSubA_OnDrawPrimitive_step_GetStateColor_shared_step(arg2 - 0x62u, arg3, 0u, in_edi, (pnx_esp - 0x10u));
        }
    }
    *out_ebx = in_ebx;
    return;
L_10202806: ;
    ebp = xi_ld32(pnx_sp0 + (-36));
    goto L_1020280a;
L_10202845: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80606060u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 6u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    *out_eax = esi + 6u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x34u;
    t20 = (YkPartyListBaseSubA_wraps_DrawTruncated(arg2, arg3, esi + 6u, 0x80606060u, 0u, 0u, ebp, 0u, in_edi, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    goto L_1020285f;
}
