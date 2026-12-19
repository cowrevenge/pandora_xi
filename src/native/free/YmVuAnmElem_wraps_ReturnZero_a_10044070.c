/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmVuAnmElem_wraps_ReturnZero_a_10044070.h"
#include "DynVBCtor_ReturnZero_10043de0.h"

void YmVuAnmElem_wraps_ReturnZero_a(uint32_t param_1, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (DynVBCtor_ReturnZero(&pnx_callee_eax), 0u);
      iVar2 = iVar1 * 0x20 + (*out_ecx);
      xi_st32(XI_PTR(unsigned char *, iVar2) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (iVar1 + 1) * 0x20 + (*out_ecx))) * xi_ld32(XI_PTR(unsigned char *, iVar2) + (28))));
      xi_st32(XI_PTR(unsigned char *, iVar2) + (12), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar2) + (20), (uint32_t)(0x2000));
      xi_st32(XI_PTR(unsigned char *, iVar2) + (8), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
