/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_GetEntryAt_10035270.h"
#include "Skel_GetTableAfterBones_10035250.h"

void Skel_GetEntryAt(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = Skel_GetTableAfterBones(XI_CAST(unsigned char *, (*out_ecx)), (pnx_esp - 0x4u));
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(iVar1 + (param_1 * 3 + 0x12) * 4); return;
/* COW_LIFTED END */
}
