/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102302b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnDrawCalc_inner_step_102302b0.h"
#include "send_0x118_unity_toggle_wrapper_10230310.h"

void menu_quest00_OnDrawCalc_inner_step(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint8_t v = xi_ld8(self + (111));

    if (v != 0u)
    {
        uint8_t d = (uint8_t)(v - 1u);
        xi_st8(self + (111), (uint8_t)(d));
        *out_eax = ((*out_eax) & 0xFFFFFF00u) | (uint32_t)d;
    }
    else
    {
        *out_eax = ((*out_eax) & 0xFFFFFF00u) | (uint32_t)v;
    }

    (send_0x118_unity_toggle_wrapper(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_esi), 0u);
}
