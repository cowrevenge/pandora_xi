/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_LoadDatSync_shared_step_101e2880.h"
#include "fn_10312031_10312031.h"

void YkWindows_LoadDatSync_shared_step(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 272083752u, 272083752u, in_ebp, (*out_edx), in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
