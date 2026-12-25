/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ebc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lootope_fn_1013ebc0_1013ebc0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t menu_lootope_fn_1013ebc0(struct menu_lootope *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
uint8_t b = (self->field_0x10);

    /* mov al, byte ptr [ecx + 0x10] */
    eax = (eax & 0xFFFFFF00u) | (uint32_t)b;

    /* test al, al / je */
    if (b == 0)
    {
        *out_edx = (*out_edx);   /* original leaves edx unchanged on this path */
        return eax;
    }

    /* lea eax, [ecx + 0x14] */
    eax = (uint32_t)(uintptr_t)(self) + 0x14u;

    /* mov ecx, dword ptr [ecx + 8] */
    uint32_t new_ecx = (self->field_0x8);

    /* Set registers exactly as the original does before the call. */
    *out_eax = eax;
    *out_ecx = new_ecx;

    /* push eax / call 0x10118f70 (thiscall, callee pops 1 stack argument) */
    *out_eax = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, new_ecx), eax, 0u, (pnx_esp - 0x8u), eax, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);

    /* edx is whatever the callee leaves; on the no-call path it was unchanged. */
    *out_edx = (*out_edx);

    return (*out_eax);
    return eax;
}
