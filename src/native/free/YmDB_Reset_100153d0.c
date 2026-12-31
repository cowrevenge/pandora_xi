/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100153d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_Reset_100153d0.h"
#include "Matrix_Copy_100279f0.h"
#include "YmDB_set_perspective_projection_10015490.h"

void YmDB_Reset(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);
*out_eax = 1135542272u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (756), (uint32_t)(0x43af0000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (760), (uint32_t)(0x43af0000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (728), (uint32_t)(0x4b7fffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (724), (uint32_t)(0x3dcccccd));
      xi_st32(XI_PTR(unsigned char *, param_1) + (732), (uint32_t)(0x3dcccccd));
      xi_st32(XI_PTR(unsigned char *, param_1) + (736), (uint32_t)(0x477fff00));
      YmDB_set_perspective_projection(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_edx);
      Matrix_Copy(XI_CAST(unsigned char *, (in_esi + 404u)), (in_esi + 340u), out_edx);
      return;
/* COW_LIFTED END */
}
