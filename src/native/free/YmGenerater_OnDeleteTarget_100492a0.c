/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100492a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_OnDeleteTarget_100492a0.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"

void YmGenerater_OnDeleteTarget(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YmAttachments_YmAttachments_OnDeleteTarget(XI_CAST(struct YmAttachments *, (*out_ecx)), 1u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
