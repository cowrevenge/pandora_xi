/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_do_SetTextFwd_1013a1a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

void CTkHelp_do_SetTextFwd(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld8(self + (8));
    xi_st32(self + (12), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(0x12cu));
    t2 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)t1 * 4u + 0x1cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t2, 3u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
    t3 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int8_t)xi_ld8(self + (8)) * 4u + 0x20u));
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t3, t3, 3u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
