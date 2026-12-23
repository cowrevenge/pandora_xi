/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_ComRepeat_wrapper_100f1380.h"
#include "NetCellFont_StepBitGuardedTask_100f1160.h"

void POL_ComRepeat_wrapper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(param_3));
      iVar1 = NetCellFont_StepBitGuardedTask(XI_CAST(unsigned char *, (*out_ecx)), param_1, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (iVar1 != 0) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (0), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
