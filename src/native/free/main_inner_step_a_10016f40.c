/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_inner_step_a_10016f40.h"

void main_inner_step_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x10016f49u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_10016f49;
    case 0x10016f52u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); goto E_10016f52;
    case 0x10016f57u: eax = in_eax; goto E_10016f57;
    default: break;
    }
E_10016f40:
    if ((XI_GLOBAL(uint32_t, 0x10456a34u)) != 0u)
    {
E_10016f49:
        if ((XI_GLOBAL(uint32_t, 0x10456a40u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a40u));
E_10016f52:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
        }
    }
E_10016f57:
    return;
}
