/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CPosPassThru_ctor_inner_10267150.h"
#include "CMediaPosition_ctor_inner_10266fd0.h"

void CPosPassThru_ctor_inner(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t param_5, uint32_t in_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_3;
*out_esi = (*out_ecx);
*out_ecx = in_edi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CMediaPosition_ctor_inner((uint32_t)((int)param_1 + 4), param_2, param_3, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103409c0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0x10340978u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0x10340964u));
      if (param_5 == 0) {
        *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(0x80004003);
;
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
