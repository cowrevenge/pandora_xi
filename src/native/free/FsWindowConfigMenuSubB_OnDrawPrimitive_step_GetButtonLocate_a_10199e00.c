/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a_10199e00.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x14u));
    t1 = xi_ld32(self + (60));
    xi_st16(pnx_sp0 + (-72), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-70), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-68), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-66), (uint16_t)(0u));
    t2 = xi_ld32(self + (44));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    t3 = (in_edx & 0xffffff00u) | xi_ld8(self + (34)) == 1u;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-76)));
    (FsGameConfigMenu_do_DrawButtonShape((unsigned char *)(uintptr_t)(uintptr_t)(self), 3u, t3, t1, t2, 0x14u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    t5 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), 3u, 1u, 1u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = xi_ld32(self + (60));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-68)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x10352ff0u, t6, in_eax, in_ebp, in_ecx, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    t7 = xi_ld32(pnx_sp0 + (-70)) - 0xeu;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-68)) - 0x10u;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-88)));
    draw_string_right(0u, XI_CAST(unsigned char *, t7), t8, t7, (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, t7, in_edi, in_edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, in_ebp, in_ebx, in_edi, in_esi, t8, t7, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
}
