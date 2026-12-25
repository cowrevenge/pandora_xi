/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e_10292720.h"
#include "sqMemFree_10276110.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (4)) != 0) {
        *out_eax = sqMemFree((*out_eax), 272347732u, 220u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = sqMemFree(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)), 0x103bb254u, 0xdd, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
