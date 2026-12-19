/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubG_OnDrawPrimitive_101e9ec0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ConquestPointsMenuSubD_wraps_SetHelpString_101e8880.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void ConquestPointsMenuSubG_OnDrawPrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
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
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-32)));
    t1 = ConquestPointsMenuSubD_wraps_SetHelpString(edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_101e9eea;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t3 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_101e9eea: ;
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    t6 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t6), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), 0u, (*out_edx), esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) & 0x1fu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t8, in_eax, in_ebp, in_ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t9 = xi_ld32(pnx_sp0 + (-22)) + 0x16u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t9));
    t10 = xi_ld32(pnx_sp0 + (-20)) - 6u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t10));
    *out_eax = t10;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-44)));
    t11 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), t10, t9, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, esi, t10, t9, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) >> 5u & 0x1fu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-64)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t12, in_eax, in_ebp, in_ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t13 = xi_ld32(pnx_sp0 + (-22)) + 0x26u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t13));
    t14 = xi_ld32(pnx_sp0 + (-20)) - 6u;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t14));
    *out_edx = t14;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-84)));
    draw_string_right(0u, XI_CAST(unsigned char *, t13), t14, t13, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t13, in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, esi, t14, t13, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) >> 0xau & 0x1fu;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-24)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t16, in_eax, in_ebp, in_ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t17 = xi_ld32(pnx_sp0 + (-22)) + 0x36u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-20)) - 6u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-44)));
    draw_string_right(0u, XI_CAST(unsigned char *, t18), t18, t17, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t18, in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, esi, t18, t17, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) >> 0xfu & 0x1fu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-64)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t20, in_eax, in_ebp, in_ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t21 = xi_ld32(pnx_sp0 + (-22)) + 0x46u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t21));
    t22 = xi_ld32(pnx_sp0 + (-20)) - 6u;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t22));
    *out_eax = t22;
    *out_edx = t21;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-84)));
    t23 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), t22, t21, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, esi, t22, t21, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_edx);
    *out_edx = t24;
    return;
}
