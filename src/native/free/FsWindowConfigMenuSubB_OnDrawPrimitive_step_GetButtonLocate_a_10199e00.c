/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a_10199e00.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x14u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(pnx_sp0 + (-72), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-70), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-68), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-66), (uint16_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    t3 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u)) == 1u;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
    *out_edx = t3;
    FsGameConfigMenu_do_DrawButtonShape(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t2, 0x14u, 3u, t3, t1, (pnx_sp0_src - 0x64u), pnx_callee_st, &pnx_callee_top, 0x27fu);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    t5 = CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), 3u, 1u, reg_ebx, reg_edi, (*out_edx), (pnx_sp0_src - 0x60u), out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    { xi_st32(pnx_sp0 + (-80), (uint32_t)(t6)); xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x10352ff0u, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x5cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t7 = xi_ld32(pnx_sp0 + (-70)) - 0xeu;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t7));
    t8 = xi_ld32(pnx_sp0 + (-68)) - 0x10u;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t8));
    { xi_st32(pnx_sp0 + (-100), (uint32_t)(1u)); draw_string_right(0u, XI_CAST(unsigned char *, t7), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x78u), t8, t7, 0x80808080u, xi_as_f32(0x3f800000u), 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
}
