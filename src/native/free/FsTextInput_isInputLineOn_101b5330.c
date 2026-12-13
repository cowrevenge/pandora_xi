/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_isInputLineOn_101b5330.h"
#include "FsCandidateItem_copy_from_101b45c0.h"
#include "FsCandidateItem_set_base_vtable_101b45b0.h"

void FsTextInput_isInputLineOn(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FsCandidateItem_copy_from(XI_CAST(unsigned char *, in_ecx), XI_CAST(uint32_t *, in_eax)), 0u);
      (FsCandidateItem_set_base_vtable(XI_CAST(uint32_t *, ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))))), 0u);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
