/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"

void FsMPaletteOneMenu_SetHelp(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_divs(arg2, 0xau);
    t2 = xi_mods(arg2, 0xau);
    *out_eax = t1;
    *out_ecx = 0xau;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x27u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    pnx_gcall_at(pnx_esp, 0x10312031u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t3));
    return;
}
