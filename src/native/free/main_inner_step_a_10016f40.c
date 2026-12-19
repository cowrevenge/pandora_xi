/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10016f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "main_inner_step_a_10016f40.h"

void main_inner_step_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u);
        }
    }
E_10016f57:
    return;
}
