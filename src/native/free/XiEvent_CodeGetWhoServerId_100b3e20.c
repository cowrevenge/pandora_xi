/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGetWhoServerId_100b3e20.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeGetWhoServerId(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiEvent_setwork(1, xi_ld32(XI_PTR(unsigned char *, (xi_ld16(XI_PTR(unsigned char *, param_1) + (600)) + 2) * 0x20 + param_1)), 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      xi_st16(XI_PTR(unsigned char *, param_1) + (598), (uint16_t)((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (598)) + 3));
      return;
/* COW_LIFTED END */
}
