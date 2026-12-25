/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_IsAvailable_10253670.h"
#include "XiInfo_End_shared_step_10253480.h"

void YkMyroom_IsAvailable(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10669424u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x10669424u)) != 0) {
        (XiInfo_End_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 2u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
