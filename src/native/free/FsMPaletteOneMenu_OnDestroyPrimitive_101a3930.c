/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_OnDestroyPrimitive_101a3930.h"
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"
#include "TargetMenu_SetText_10150ce0.h"

void FsMPaletteOneMenu_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    t1 = machine_edx;
    t2 = xi_ld32(self + (36));
    xi_st8(XI_PTR(unsigned char *, t2) + (12), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t1;
    CTkMenuCtrlData_DisableDrawButtonALL(XI_CAST(unsigned char *, xi_ld32(self + (8))), t2, 0u, t1, t1, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)); return;
}
