/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_target_is_actor_kind_1003b950.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void YmAttachments_YmAttachments_target_is_actor_kind(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    uVar2 = ((uint32_t (*)(void))(uintptr_t)0x1003b700u)();
      if (uVar2 == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, in_ecx), 271777100u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(-(uint32_t)(cVar1 != '\0') & uVar2); return;
/* COW_LIFTED END */
}
