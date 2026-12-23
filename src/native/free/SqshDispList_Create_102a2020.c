/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshDispList_Create_102a2020.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqshDispList_Init_102a2040.h"

void SqshDispList_Create(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (SqMem_AllocZeroed(1u, 72u, 272356504u, 32u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (SqshDispList_Init(XI_CAST(uint32_t *, uVar1), (*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
