/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_target_is_actor_kind_1003b950.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmAttachments_YmAttachments_target_is_actor_kind(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    uVar2 = YmAttachments_YmAttachments_GetTarget(XI_CAST(struct YmAttachments *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx);
      if (uVar2 == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, (*out_ecx)), 271777100u, (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(-(uint32_t)(cVar1 != '\0') & uVar2); return;
/* COW_LIFTED END */
}
