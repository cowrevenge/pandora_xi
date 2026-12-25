/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_changeLanguage_101b7220.h"
#include "FsWordCompletion_setLanguage_101bb050.h"

uint32_t FsTextInput_changeLanguage(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
uint32_t val = xi_ld32(self + (8)) + 1u;

    /* cmp eax, 5 / jl: signed comparison */
    if ((int32_t)val >= 5)
    {
        val = 1u;
    }

    /* Original leaves eax = val at the call site. */
    *out_eax = val;

    /* push eax; add ecx, 4; call 0x101bb050
       FUN_101bb050 is __thiscall with one stack argument and ret 4. */
    *out_eax = (uint32_t)(uintptr_t)((FsWordCompletion_setLanguage((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), val, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u));

    /* eax and edx are compared; leave them as the callee left them. */
    return (*out_eax);
    return eax;
}
