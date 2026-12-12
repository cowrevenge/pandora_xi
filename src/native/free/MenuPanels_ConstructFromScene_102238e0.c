/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102238e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ConstructFromScene_102238e0.h"
#include "MenuPanels_Init_1021e760.h"
#include "MenuPanels_ResetFields_1021e690.h"
#include "Scene_GetTableValue_1025b580.h"

uint32_t MenuPanels_ConstructFromScene(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (MenuPanels_ResetFields((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x1033c0acu));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t3 = Scene_GetTableValue(0x38u, t2, t2, &pnx_callee_edx);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    (MenuPanels_Init((unsigned char *)(uintptr_t)(uintptr_t)(self), t3, 0x400u, 1u, 0xffffffffu, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
