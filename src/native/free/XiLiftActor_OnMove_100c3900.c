/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_OnMove_100c3900.h"
#include "CXiControlActor_SetVec4_100a57c0.h"

void XiLiftActor_OnMove(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    uVar1 = ((uint32_t (*)(void))(uintptr_t)0x10086e90u)();
      (CXiControlActor_SetVec4(XI_CAST(unsigned char *, param_1), (in_esi + 196u), &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar1) & 0xffu)); return;
/* COW_LIFTED END */
}
