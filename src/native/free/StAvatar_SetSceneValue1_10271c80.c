/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10271c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetSceneValue1_10271c80.h"
#include "sqsnSceneLayerPreallocate_102907e0.h"

void StAvatar_SetSceneValue1(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (sqsnSceneLayerPreallocate(XI_CAST(uint32_t *, 278507836u), (*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_ecx, out_edx), 0u);
      return;
/* COW_LIFTED END */
}
