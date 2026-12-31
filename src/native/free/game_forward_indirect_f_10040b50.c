/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10040b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_forward_indirect_f_10040b50.h"
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_1006adc0.h"

uint32_t game_forward_indirect_f(uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
;

    CMoDistModelElem_forward_indirect_forward_helper_shared_step(0u, XI_CAST(unsigned char *, 0x1047ba98u), in_esi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi); return pnx_callee_eax;
}
