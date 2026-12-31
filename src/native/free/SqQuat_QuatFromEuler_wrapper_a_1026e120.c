/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_QuatFromEuler_wrapper_a_1026e120.h"
#include "SqQuat_QuatFromEuler_1027ab00.h"

void SqQuat_QuatFromEuler_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (SqQuat_QuatFromEuler(param_1 + 0x68, xi_ld32(XI_PTR(unsigned char *, param_2) + (0)), (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)((uint32_t)param_2))), (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)((uint32_t)(param_2 + 4u * (uint32_t)(1))))), (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)((uint32_t)(param_2 + 4u * (uint32_t)(2))))), pnx_callee_st, &pnx_callee_top, 0u), 0u);
      return;
/* COW_LIFTED END */
}
