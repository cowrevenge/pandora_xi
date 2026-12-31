/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiBootInitialize_create_acquaintance_container_step_ClearBufferA_101ba280.h"
#include "TextInputFiles_ClearBufferA_101ba2d0.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"

void XiBootInitialize_create_acquaintance_container_step_ClearBufferA(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10337b2cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      (TextInputFiles_ClearBufferA(param_1, 0u, (pnx_sp0_src - 0x8u), out_edx), 0u);
      (TextInputFiles_ClearBufferB(in_esi, 0u, (pnx_sp0_src - 0x8u), out_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
