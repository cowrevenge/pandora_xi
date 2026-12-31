/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StatusMeritPointsMenuSubA_do_GetCurPos_1014a3a0.h"
#include "YkWndList_GetCurPos_101f7100.h"

void StatusMeritPointsMenuSubA_do_GetCurPos(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, param_1), (*out_eax), param_1, (*out_edx), &pnx_callee_ecx);
      if ((iVar1 < 0) || ((int)(uint32_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (86)) <= iVar1)) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      if (((xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) == 0) || (((int16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (32))) <= (int16_t)(iVar1)))) ||
         (iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) + iVar1 * 0x54, iVar1 == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (72))); return;
/* COW_LIFTED END */
}
