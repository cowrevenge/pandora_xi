/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfde0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_inner_step_g_100dfde0.h"
#include "RecvAucCommon_inner_step_a_shared_step_100dfe10.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

void RecvAucCommon_inner_step_g(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (RecvAucCommon_inner_step_a_shared_step(XI_CAST(unsigned char *, (*out_ecx)), in_edi, in_esi, in_edi, (*out_edx), in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (RecvAucCommon_inner_step_a_shared_step_a((in_edi + 183396u), in_esi), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
