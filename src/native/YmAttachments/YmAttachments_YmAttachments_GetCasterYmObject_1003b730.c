/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_GetCasterYmObject_1003b730.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_YmAttachments_GetCasterYmObject(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YmAttachments_YmAttachments_GetCaster(XI_CAST(struct YmAttachments *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (112))); return;
/* COW_LIFTED END */
}
