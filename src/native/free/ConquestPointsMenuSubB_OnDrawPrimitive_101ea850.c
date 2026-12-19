/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ea850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubB_OnDrawPrimitive_101ea850.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ConquestPointsMenuSubB_wraps_SetHelpString_101e6c60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void ConquestPointsMenuSubB_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-31), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st8(pnx_sp0 + (-32), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-27), (uint8_t)(0u));
    *out_eax = 0u;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-40)));
    t1 = (ConquestPointsMenuSubB_wraps_SetHelpString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    t3 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0u, (*out_edx), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t4));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    ecx = 0u;
    esi = 0u;
L_101ea8b7: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t5, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t6 = esi * 0x10u + xi_ld32(pnx_sp0 + (-22)) + 0x14u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-24)) + 0x64u;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t7));
    *out_eax = xi_ld32(pnx_sp0 + (-22));
    *out_edx = t7;
    t8 = xi_ld32(pnx_sp0 + (-22));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-52)));
    t9 = draw_string_right(0u, XI_CAST(unsigned char *, t6), t7, t6, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t6, in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, esi, t7, t6, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)(esi + 1u) < 6)
    {
        ecx = t10;
        esi = esi + 1u;
        goto L_101ea8b7;
    }
    eax = t9;
    edx = t11;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edx = edx;
    return;
}
