/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e9c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubI_OnDrawPrimitive_101e9c40.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw_101e9af0.h"
#include "ConquestPointsMenuSubI_do_Draw_101e97c0.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"

void ConquestPointsMenuSubI_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-48)));
    t1 = YkWndConquestData_Open(1u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101e9c6d;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t3 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t4 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_101e9c6d: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t6 = xi_ld32(self + (60));
    xi_st16(pnx_sp0 + (-40), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    t7 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-38), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-36), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-34), (uint16_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t8 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), edi, (*out_edx), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
    t11 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-38)) + 0x18u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t12));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-40)) + 8u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t13));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    t14 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14 + xi_ld32(self + (60)) * 4u + 0x5d8u))), t13, t12, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14 + xi_ld32(self + (60)) * 4u + 0x5d8u))), edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t15 = (*out_edx);
    t16 = (uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax + t6 * 4u + 0xa0u)) >> 3u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10352ff0u, t16, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t17 = xi_ld32(pnx_sp0 + (-38)) + 0x42u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-36)) - 8u;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-64)));
    draw_string_right(0u, XI_CAST(unsigned char *, t18), t18, t17, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t18, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, edi, esi, t18, t17, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax + t6 * 4u + 0xa0u)) >> 3u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t19));
    t20 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-38)) + 0x44u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t20));
    t21 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-40)) + 8u;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-52)));
    (ConquestPointsMenuSubI_OnDrawPrimitive_step_ExtraDraw((unsigned char *)(uintptr_t)(uintptr_t)(self), t21, t20, t19, 0u, edi, edx, 0u, t19, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = xi_ld32(XI_PTR(unsigned char *, eax + t6 * 4u + 0xa0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t22 & 7u));
    t23 = t22 >> 0xbu & 0xfu;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t23));
    t24 = xi_ld32(self + (60));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t24));
    t25 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-38)) + 0x54u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t25));
    t26 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-40)) + 8u;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t26));
    *out_edx = t26;
    (ConquestPointsMenuSubI_do_Draw((unsigned char *)(uintptr_t)(uintptr_t)(self), t26, t25, t24, t23, t22 & 7u, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t27 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (t27 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        edi = eax + t6 * 4u + 0xa0u;
        goto L_101e9d7f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (t27 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    edi = eax + t6 * 4u + 0xa0u;
    if (ecx == 2u) goto L_101e9d8d;
    if (ecx == 3u) goto L_101e9d8d;
L_101e9d7f: ;
    if (ecx != 0u) goto L_101e9d8d;
    esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-36)) - 0x14u;
L_101e9d95: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 0xfu & 0xfu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ebx = 0u;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10352ff0u, t28, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_ecx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t30 = xi_ld32(pnx_sp0 + (-38)) + 0xa2u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    *out_eax = t30;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-64)));
    t31 = draw_string_right(0u, XI_CAST(unsigned char *, t29), esi, t30, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t29, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, edi, esi, esi, t30, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) >> 0x13u & 0xfu;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ebx = 0u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-84)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x10352ff0u, t32, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t34 = xi_ld32(pnx_sp0 + (-38)) + 0xb2u;
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t33;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-104)));
    t35 = draw_string_right(0u, XI_CAST(unsigned char *, t34), esi, t34, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t34, edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, edi, esi, esi, t34, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t36;
    return;
L_101e9d8d: ;
    esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-36)) - 8u;
    goto L_101e9d95;
}
