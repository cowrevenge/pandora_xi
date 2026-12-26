/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101409c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoneyCtrl_CTkMoneyCtrl_OnInitialUpdatePrimitive_101409c0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CTkMoneyCtrl_CTkMoneyCtrl_OnInitialUpdatePrimitive(struct CTkMoneyCtrl *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
uint32_t t1;
    uint32_t t2;

    self->field_0x1c = (uint16_t)(0u);
;
    self->field_0x20 = (uint32_t)(1u);
;
    self->field_0x1e = (uint16_t)(0x3cu);
;
    *out_edx = in_edx;
    t1 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, (self->field_0x8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), 0u, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
