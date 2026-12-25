/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10288b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBTextureLink_10288b90.h"
#include "sq_debug_printf_102858b0.h"

void sqmdDMBTextureLink(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 != 0xefbeddba) {
        if (param_2 < xi_ld32(XI_PTR(unsigned char *, param_1) + (36))) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) + param_2 * 4))); return;
        }
        *out_eax = sq_debug_printf(272339176u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = sq_debug_printf(272339156u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
