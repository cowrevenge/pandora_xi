/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_logic_small_c_1027cb80.h"
#include "SqskSkeleton_logic_small_a_1027cb10.h"

void SqskSkeleton_logic_small_c(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (SqskSkeleton_logic_small_a(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, param_1) + (28))), 0x103b4550u, 0x10291a70u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
