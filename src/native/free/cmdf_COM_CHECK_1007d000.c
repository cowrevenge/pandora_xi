/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_CHECK_1007d000.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

void cmdf_COM_CHECK(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1007a1c0u)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4)), 1, 0, 0);
      if (iVar1 != 0) {
    L_1007d035:
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101347b0u)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (4)), 1, 0);
        *out_eax = (uint32_t)(param_3); return;
      }
      if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0) {
        iVar1 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, in_ecx), &pnx_callee_edx);
        if (iVar1 != 0) goto L_1007d035;
      }
      *out_eax = (uint32_t)(-param_3); return;
/* COW_LIFTED END */
}
