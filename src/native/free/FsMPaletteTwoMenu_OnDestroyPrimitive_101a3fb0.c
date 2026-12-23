/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteTwoMenu_OnDestroyPrimitive_101a3fb0.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "TargetMenu_SetText_10150ce0.h"

void FsMPaletteTwoMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = xi_ld32(self + (36));
    xi_st8(XI_PTR(unsigned char *, t2) + (12), (uint8_t)(0u));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t1;
    CTkMenuCtrlData_DisableDrawButtonALL(XI_CAST(unsigned char *, xi_ld32(self + (8))), t2, 0u, t1, pnx_esp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)); return;
}
