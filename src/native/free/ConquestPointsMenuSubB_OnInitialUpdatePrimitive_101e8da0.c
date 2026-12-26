/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubB_OnInitialUpdatePrimitive_101e8da0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void ConquestPointsMenuSubB_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x14u);
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = xi_ld32(pnx_sp0 + (-4));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st16(self + (20), (uint16_t)(xi_ld16(pnx_sp0 + (-6))));
    xi_st16(self + (22), (uint16_t)((uint16_t)(t3 - t4)));
    return;
}
