/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_ResetHelp_10227ed0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "TargetMenu_SetText_10150ce0.h"

void KaMenuBuff_ResetHelp(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(self + (8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t1);
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        edx = t3;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st8(self + (886), (uint8_t)(0u));
    }
    return;
}
