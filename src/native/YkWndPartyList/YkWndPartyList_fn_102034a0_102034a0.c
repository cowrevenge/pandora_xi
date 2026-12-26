/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102034a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyList_fn_102034a0_102034a0.h"
#include "YkWndPartyList_fn_102033c0_102033c0.h"

void YkWndPartyList_fn_102034a0(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YkWndPartyList_fn_102033c0((*out_eax));
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (160))); return;
/* COW_LIFTED END */
}
