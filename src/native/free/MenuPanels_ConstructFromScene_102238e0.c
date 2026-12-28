/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102238e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ConstructFromScene_102238e0.h"
#include "MenuPanels_Init_1021e760.h"
#include "MenuPanels_ResetFields_1021e690.h"
#include "Scene_GetTableValue_1025b580.h"

uint32_t MenuPanels_ConstructFromScene(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((MenuPanels_ResetFields((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1033c0acu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = Scene_GetTableValue(0x38u, t2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (uint32_t)(uintptr_t)((MenuPanels_Init((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, 0x400u, 1u, 0xffffffffu, 0u, (*out_edx), 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
