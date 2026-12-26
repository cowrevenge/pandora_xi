/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SetPolStatus_100f6510.h"
#include "pol_viewer_api_slot_30c_103100a7.h"
#include "pol_viewer_api_slot_310_103100b2.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"

void FFMsg_MsgOperation__PMsg_SetPolStatus(uint32_t *param_1, uint32_t param_2, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint32_t uVar2;
    int iVar3;
    switch(param_2) {
      case 0:
        uVar1 = (sqPlayOnlineGetCurrentContentsClass(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx)), 0u);
        uVar2 = (pol_viewer_api_slot_30c(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
        *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uVar2);
;
        *(uint16_t *)((char *)(param_1) + 16u) = (uint16_t)(0);
;
        *out_eax = (uint32_t)(0x16); return;
      case 1:
        break;
      case 2:
        if (((int32_t)(-1) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u))))) {
          (sqPlayOnlineMessageAbort(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
          *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0xffffffff);
;
        }
        *out_eax = (uint32_t)(6); return;
      case 3:
        *out_eax = (uint32_t)(3); return;
      default:
        *out_eax = (uint32_t)(0x15); return;
      }
    iVar3 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)));
      if (iVar3 < 0) {
        *(uint16_t *)((char *)(param_1) + 16u) = (uint16_t)(uintptr_t)((int16_t)(*(uint16_t *)((char *)(param_1) + 16u)) + 1);
;
        if ((*(uint16_t *)((char *)(param_1) + 16u)) < 0x3d) {
          uVar1 = (sqPlayOnlineGetCurrentContentsClass(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx)), 0u);
          uVar2 = (pol_viewer_api_slot_30c(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
          *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uVar2);
;
          *out_eax = (uint32_t)(0x16); return;
        }
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(iVar3);
;
        *out_eax = (uint32_t)(5); return;
      }
      iVar3 = (pol_viewer_api_slot_310(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
      if (iVar3 == 0) {
        *out_eax = (uint32_t)(0x16); return;
      }
      if (iVar3 < 0) {
        *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(iVar3);
;
        *out_eax = (uint32_t)(5); return;
      }
      *out_eax = (uint32_t)(0x17); return;
/* COW_LIFTED END */
}
