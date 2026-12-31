/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDrawCalc_fn_101ee520_101ee520.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMouse_ResetMouseMoveCenter_101262a0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndImage_SetAnimeCursor_101efc60.h"
#include "menu_phase_mode_set_101236e0.h"

uint32_t OnDrawCalc_fn_101ee520(struct OnDrawCalc *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMouse_ResetMouseMoveCenter(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)))), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (YkWndImage_SetAnimeCursor((uint32_t)(uintptr_t)(self), 0u, 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (menu_phase_mode_set(0xffffu), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, 0u, (*out_edx), in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578478u))) + (8));
    return (uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t11, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0xcu), t11, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
}
