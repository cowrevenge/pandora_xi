/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a4f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive_1013a4f0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CTkItemCtrl_CTkItemCtrl_OnInitialUpdatePrimitive(struct CTkItemCtrl *self, uint32_t edx_after, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
const uint32_t eax = (uint32_t)(uintptr_t)(self) + 0x14u;

    self->field_0x1c = (uint16_t)((uint16_t)0x0000u);
;
    self->field_0x1e = (uint16_t)((uint16_t)0x003cu);
;

    const uint32_t ecx = (self->field_0x8);

    *out_eax = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), eax, 0u, (pnx_esp - 0x8u), eax, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);

    *out_edx = edx_after;
    return (*out_eax);
    return eax;
}
