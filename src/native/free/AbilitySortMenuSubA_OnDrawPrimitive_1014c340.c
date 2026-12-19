/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AbilitySortMenuSubA_OnDrawPrimitive_1014c340.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void AbilitySortMenuSubA_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    t2 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-16), (uint8_t)((uint8_t)t1));
    xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-28)));
    t3 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), in_edi, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1869fu));
    if ((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)
    {
        ecx = t4;
        t6 = (XI_GLOBAL(uint32_t, 0x1048568cu)) >> 0xau & 0x1ffffu;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10357fbcu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10357fbcu, t6, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    else
    {
        eax = (t3 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
        edx = t5;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103719d4u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x103719d4u, 0x1869fu, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t7 = xi_ld32(pnx_sp0 + (-22)) + 0x14u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-24)) + 0x64u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
    *out_eax = t8;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t9 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), t8, t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 0u, 0x3f800000u, 0x3f800000u, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, in_esi, t8, t7, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t10;
    return;
}
