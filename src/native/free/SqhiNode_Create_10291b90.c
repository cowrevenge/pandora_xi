/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqhiNode_Create_10291b90.h"
#include "SqhiNode_Init_10291bc0.h"

void SqhiNode_Create(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10275da0u)(1u, 248u, 272346932u, 26u);
      (SqhiNode_Init(XI_CAST(uint32_t *, uVar1), 0u, 0u, 0u, 0u), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
