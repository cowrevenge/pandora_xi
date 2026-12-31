/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmoFrameChannel_Init_10293fc0.h"

void SqmoFrameChannel_Create(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 64u, 272348504u, 28u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (SqmoFrameChannel_Init(uVar1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
