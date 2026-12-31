/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_ctor_1010a290.h"
#include "FDtFileParser_ctor_1010c8b0.h"

void FDtBrowser_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_4;
*out_esi = (*out_ecx);
*out_ecx = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    FDtFileParser_ctor(XI_CAST(unsigned char *, (*out_ecx)), param_2, param_4, (*out_edx), 0u, (pnx_sp0_src - 0x10u), out_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (2280), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2288), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332e34u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (2284), (uint32_t)(param_3));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
