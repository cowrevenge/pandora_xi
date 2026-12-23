/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102169c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"

void KaHelpMes_ClearHelpMes_wrapper(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
xi_st16(self + (46), (uint16_t)((uint16_t)0xFFFFu));

    uint32_t eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    *out_eax = eax;

    if (eax != 0u)
    {
        (KaHelpMes_ClearHelpMes(eax + 0x20u, 2u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
    }
}
