/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_KzOSM_SetEmapAlphaMode_1002a080.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void KzOSM_KzOSM_SetEmapAlphaMode(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((YmResourceFile_fn_10072fb0((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 8u))), &pnx_callee_eax), 0u));
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (94))); return;
/* COW_LIFTED END */
}
