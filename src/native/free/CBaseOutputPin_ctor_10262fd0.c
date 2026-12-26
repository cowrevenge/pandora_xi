/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_ctor_10262fd0.h"
#include "CBasePin_ctor_10262470.h"

void CBaseOutputPin_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_6;
*out_edx = param_4;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CBasePin_ctor(XI_CAST(unsigned char *, in_esi), param_2, param_3, param_4, param_5, param_6, 1, (pnx_esp - 0x1cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
