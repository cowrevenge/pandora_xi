/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"
#include "XiDoorActor_SetDoorMatrix_shared_step_10171130.h"

void XiLiftActor_SetLiftMatrix(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 1476u)) != 0) {
        (XiDoorActor_SetDoorMatrix_shared_step(XI_CAST(unsigned char *, (*out_ecx)), param_2, param_3, 1, (pnx_esp - 0x10u), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
      }
      return;
/* COW_LIFTED END */
}
