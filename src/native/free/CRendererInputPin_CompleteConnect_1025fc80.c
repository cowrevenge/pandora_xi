/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025fc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CRendererInputPin_CompleteConnect_1025fc80.h"
#include "CBasePin_CompleteConnect_10262a00.h"

void CRendererInputPin_CompleteConnect(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (148))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_edi));
      if (-1 < iVar1) {
        (CBasePin_CompleteConnect(&pnx_callee_eax), pnx_callee_eax);
      }
      return;
/* COW_LIFTED END */
}
