/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10294990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_10294990.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e_102949b0.h"

void SqmoFrameChannel_in_file_sqmoMixerMotion(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 52u, 272348788u, 38u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e(XI_CAST(uint32_t *, uVar1), (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, out_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
