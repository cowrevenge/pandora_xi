/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_OnDrawPrimitive_1012c980.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkCommon_DrawFractionItem1A_wrapper_a_1012c9d0.h"
#include "menu_holdtime_OnDrawPrimitive_step_draw_string_right_1012ca00.h"

uint32_t menu_holdtime_OnDrawPrimitive(unsigned char *self, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(saved_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &reg_edx);
    eax = t2;
    t3 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
    reg_edx = t4;
    YkCommon_DrawFractionItem1A_wrapper_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t4, t3, (*out_eax), (pnx_sp0_src - 0x18u), out_ecx, &reg_edx);
    t5 = reg_edx;
    edx = t5;
    t6 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    reg_edx = edx;
    t8 = (menu_holdtime_OnDrawPrimitive_step_draw_string_right(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t7, t6, t6, reg_ebp, reg_ebx, reg_edi, reg_edx, (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &reg_edx), pnx_callee_eax);
    t9 = reg_edx;
    eax = t8;
    edx = t9;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    reg_edx = edx;
    return eax;
}
