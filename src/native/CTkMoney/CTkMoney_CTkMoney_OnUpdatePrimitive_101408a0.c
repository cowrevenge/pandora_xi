/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101408a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoney_CTkMoney_OnUpdatePrimitive_101408a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CTkMoney_CTkMoney_OnUpdatePrimitive(struct CTkMoney *self, uint32_t eax, uint32_t ecx, uint32_t final_eax, uint32_t final_edx, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
const uint32_t flag = (self->field_0x10);

    if (flag == 0u)
    {
        /* mov al, byte ptr [ecx + 0x10] leaves the upper 24 bits of eax unchanged. */
        const uint32_t final_eax = (in_eax & 0xFFFFFF00u) | (flag & 0xFFu);
        *out_edx = (*out_edx);
        return final_eax;
    }

    const uint32_t arg = (uint32_t)(uintptr_t)(self) + 0x14u;
    const uint32_t new_ecx = (self->field_0x8);

    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, new_ecx), arg, 0u, (pnx_esp - 0x8u), arg, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);

    *out_edx = final_edx;
    return final_eax;
    return 0u;
}
