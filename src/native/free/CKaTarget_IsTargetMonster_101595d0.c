/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101595d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_IsTargetMonster_101595d0.h"
#include "Acter_IsBytes1FFBothIn89NotEqual_1008e8d0.h"

void CKaTarget_IsTargetMonster(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (288)) >> 0xd & 1) == 0) {
        cVar1 = Acter_IsBytes1FFBothIn89NotEqual(XI_CAST(unsigned char *, in_ecx), param_2, in_eax);
        *out_eax = (uint32_t)(cVar1 != '\0'); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
