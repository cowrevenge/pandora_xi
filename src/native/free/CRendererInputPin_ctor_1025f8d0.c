/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025f8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_ctor_1025f8d0.h"
#include "CBaseInputPin_ctor_10263330.h"

void CRendererInputPin_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_4;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CBaseInputPin_ctor(param_1, 0, param_2, param_2 + 0x7c, param_3, param_4, (pnx_esp - 0x18u), out_eax, out_edx), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (216), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103405b0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x10340568u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0x10340550u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)(0x1034052cu));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
