/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_StopMouth_10087e40.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "XiSkeletonActor_XiSkeletonActor_SpeakStop_100ce160.h"

void XiAtelBuff_StopMouth(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (((*(uint32_t *)((char *)(param_1) + 288u)) & 0x200) != 0) {
        cVar1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, (*out_ecx)), 271781564u, (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
        if (cVar1 != '\0') {
          (XiSkeletonActor_XiSkeletonActor_SpeakStop(XI_CAST(struct XiSkeletonActor *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), 0u);
        }
      }
      *(uint16_t *)((char *)(param_1) + 334u) = (uint16_t)(0);
;
      *(uint16_t *)((char *)(param_1) + 336u) = (uint16_t)(0);
;
      return;
/* COW_LIFTED END */
}
