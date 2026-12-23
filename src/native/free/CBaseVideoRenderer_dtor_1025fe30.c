/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fe30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_dtor_1025fe30.h"
#include "CBaseRenderer_dtor_1025e3a0.h"

void CBaseVideoRenderer_dtor(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x10340678u);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0x10340638u);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0x10340624u);
;
      *(uint32_t *)((char *)(param_1) + 224u) = (uint32_t)(0x10340600u);
;
      *(uint32_t *)((char *)(param_1) + 228u) = (uint32_t)(0x103405ecu);
;
    pnx_tail_1025e3a0_1025fe30((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, (*out_ecx))), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edx));
    return;
      return;
/* COW_LIFTED END */
}
