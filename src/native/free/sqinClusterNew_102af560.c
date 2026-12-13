/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinClusterNew_102af560.h"
#include "sqinCluster_Init_102af590.h"

void sqinClusterNew(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10275da0u)(1u, 160u, 272364928u, 145u);
      (sqinCluster_Init(uVar1, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
