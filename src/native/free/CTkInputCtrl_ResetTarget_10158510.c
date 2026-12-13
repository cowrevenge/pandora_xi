/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_ResetTarget_10158510.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

void CTkInputCtrl_ResetTarget(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_1 != 0) {
        iVar1 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, param_1), 0u, &pnx_callee_edx);
        if (((iVar1 != 0) && (xi_ld32(XI_PTR(unsigned char *, iVar1) + (112)) != 0)) &&
           ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (112))) + (304)) >> 7 & 1) != 0)) {
          ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10080dc0u)(272037332u, 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
