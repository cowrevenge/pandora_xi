/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10295e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoChannelMotion_Create_10295e90.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoChannelMotion_Init_10295eb0.h"

void SqmoChannelMotion_Create(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 44u, 272349876u, 27u, in_eax, in_ecx, 0u, in_edx, 0u, &pnx_callee_eax), 0u);
      (SqmoChannelMotion_Init(XI_CAST(uint32_t *, uVar1)), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
