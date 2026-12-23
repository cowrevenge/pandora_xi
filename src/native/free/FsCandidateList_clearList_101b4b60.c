/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateList_clearList_101b4b60.h"
#include "FsCandidateList_free_101b48b0.h"

void FsCandidateList_clearList(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsCandidateList_free(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
