/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_YmResource_release_root_ref_10071f60.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

void YmResource_YmResource_release_root_ref(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (YmResource_YmResource_GetRootParent((*out_ecx), &pnx_callee_eax), pnx_callee_eax);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (28), (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (28)) + -1));
      return;
/* COW_LIFTED END */
}
