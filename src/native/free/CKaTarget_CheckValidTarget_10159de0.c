/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

void CKaTarget_CheckValidTarget(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    uVar2 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, param_1), &pnx_callee_edx);
      if (uVar2 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      if (xi_ld8(XI_PTR(unsigned char *, in_ecx) + (33)) == '\x01') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar2) & 0xffu)); return;
      }
      cVar1 = CKaTarget_fn_10159e10(uVar2, in_eax);
      *out_eax = (uint32_t)(-(uint32_t)(cVar1 != '\0') & uVar2); return;
/* COW_LIFTED END */
}
