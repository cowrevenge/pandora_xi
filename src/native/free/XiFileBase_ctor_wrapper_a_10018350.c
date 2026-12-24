/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileBase_ctor_wrapper_a_10018350.h"
#include "XiFileBase_ctor_101be410.h"

void XiFileBase_ctor_wrapper_a(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiFileBase_ctor(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10329f88u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (360), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
