/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_do_set_perspective_projection_10015430.h"
#include "YmDB_set_perspective_projection_10015490.h"

void YmDB_do_set_perspective_projection(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_eax = param_2;
*out_edx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (756), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (740), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (744), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (728), (uint32_t)(param_8));
      xi_st32(XI_PTR(unsigned char *, param_1) + (724), (uint32_t)(param_7));
      xi_st32(XI_PTR(unsigned char *, param_1) + (736), (uint32_t)(param_10));
      xi_st32(XI_PTR(unsigned char *, param_1) + (732), (uint32_t)(param_9));
      YmDB_set_perspective_projection(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
