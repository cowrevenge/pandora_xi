/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVtx_Create_102a9540.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqVtx_Init_102a9570.h"

void SqVtx_Create(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 132u, 272361296u, 55u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (SqVtx_Init(uVar1, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
