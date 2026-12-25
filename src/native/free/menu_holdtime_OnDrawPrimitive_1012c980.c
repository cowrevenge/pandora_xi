/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_OnDrawPrimitive_1012c980.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YkCommon_DrawFractionItem1A_wrapper_a_1012c9d0.h"
#include "menu_holdtime_OnDrawPrimitive_step_draw_string_right_1012ca00.h"

uint32_t menu_holdtime_OnDrawPrimitive(unsigned char *self, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
const unsigned char *buf = pnx_sp0 - (16);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    *out_eax = 0u;

    *out_esi = (uint32_t)(uintptr_t)(self);

    xi_st16(pnx_sp0 + (-16), (uint16_t)((uint16_t)(*out_eax)));
    xi_st16(pnx_sp0 + (-14), (uint16_t)((uint16_t)(*out_eax)));
    xi_st16(pnx_sp0 + (-12), (uint16_t)((uint16_t)(*out_eax)));
    xi_st16(pnx_sp0 + (-10), (uint16_t)((uint16_t)(*out_eax)));

    *out_ecx = xi_ld32(self + (8));

    *out_eax = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(buf), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(buf), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);

    uint32_t ecx = xi_ld32(pnx_sp0 + (-14));
    uint32_t edx = xi_ld32(pnx_sp0 + (-16));

    uint32_t eax = xi_ld32(pnx_sp0 + (-14));
    *out_eax = (uint32_t)(uintptr_t)((YkCommon_DrawFractionItem1A_wrapper_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, ecx, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u));

    ecx = xi_ld32(pnx_sp0 + (-16));

    *out_eax = (uint32_t)(uintptr_t)((menu_holdtime_OnDrawPrimitive_step_draw_string_right((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ecx, eax, eax, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u));

    *out_esi = saved_esi;
    pnx_esp = pnx_sp0_src - 0x8u;

    return (*out_eax);
    return eax;
}
