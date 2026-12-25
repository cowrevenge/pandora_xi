/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101447e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_level_fn_101447e0_101447e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t menu_level_fn_101447e0(struct menu_level *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
const uint32_t b = (self->field_0x10);

    if (b == 0u)
    {
        /* mov al, byte ptr [ecx + 0x10] leaves the upper 24 bits of eax unchanged. */
        return ((*out_eax) & 0xFFFFFF00u) | (b & 0xFFu);
    }

    {
        const uint32_t arg = (uint32_t)(uintptr_t)(self) + 0x18u;
        const uint32_t this = (self->field_0x8);

        /* Match the register state at the original call site. */
        *out_eax = arg;
        *out_ecx = this;

        *out_eax = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, this), arg, 0u, (pnx_esp - 0x8u), arg, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);

        /* eax and edx are whatever the callee left in them. */
        return (*out_eax);
    }
    return 0u;
}
