/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_logic_small_10027660.h"
#include "vec3_float_math_small_n_100275a0.h"

void YmCameraManager_logic_small(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param_2;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    vec3_float_math_small_n((*out_ecx), (*out_eax), (pnx_esp - 0xcu), &pnx_callee_st, &pnx_callee_top, 0u);
      return;
/* COW_LIFTED END */
}
