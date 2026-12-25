/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetActive_10251640.h"
#include "StAvatarFini_102504f0.h"
#include "StAvatar_ReleaseMemory_10251d00.h"
#include "StDancer_fn_10251940_10251940.h"

void StAvatar_SetActive(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);
*out_edx = (*out_eax);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)));
      if ((uVar1 & 1) != 0) {
        if (param_5 == -1) {
          uVar2 = uVar1 ^ 4;
        }
        else if (param_5 == 0) {
          uVar2 = uVar1 & 0xfffffffb;
        }
        else {
          if ((uVar1 & 4) != 0) {
            return;
          }
          uVar2 = uVar1 | 4;
        }
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uVar2);
;
        if ((uVar2 & 4) != 0) {
          *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uVar2 & 0xfffffff7);
;
        }
        if (((*(uint32_t *)((char *)(param_1) + 4u)) & 4) != 0) {
          *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(param_4);
;
          *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) & 0xfffffffb);
;
          *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(param_2);
;
          *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(param_3);
;
          *out_eax = (StDancer_fn_10251940(XI_CAST(uint32_t *, (*out_ecx)), 0u), 0u);
          return;
        }
        if ((uVar1 & 4) != 0) {
          *out_eax = StAvatarFini(XI_CAST(unsigned char *, (*out_ecx)), 275157336u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
          *out_eax = StAvatar_ReleaseMemory(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
        }
        *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u)) & 0xfffffffd);
;
      }
      return;
/* COW_LIFTED END */
}
