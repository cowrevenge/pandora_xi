/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_GetSubIndex_wrapper_a_1026f640.h"
#include "Chn_GetSubIndex_1027df90.h"

void Chn_GetSubIndex_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (param_2 != (uint32_t)0x0) {
        uVar1 = (Chn_GetSubIndex(XI_CAST(uint32_t *, param_1 * 0xc0 + (XI_GLOBAL(uint32_t, 0x1099aedcu))), &pnx_callee_eax), pnx_callee_eax);
        xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(uVar1));
      }
      return;
/* COW_LIFTED END */
}
