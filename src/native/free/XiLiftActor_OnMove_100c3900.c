/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiLiftActor_OnMove_100c3900.h"
#include "CXiAtelActor_CopyAndWrapAngles_10086e90.h"
#include "CXiControlActor_SetVec4_100a57c0.h"

void XiLiftActor_OnMove(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t uVar1;
    uVar1 = (CXiAtelActor_CopyAndWrapAngles(XI_CAST(unsigned char *, param_1), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = CXiControlActor_SetVec4(XI_CAST(unsigned char *, param_1), (in_esi + 196u), &pnx_callee_edx);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar1) & 0xffu)); return;
/* COW_LIFTED END */
}
