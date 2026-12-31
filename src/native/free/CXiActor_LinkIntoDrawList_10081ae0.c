/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_LinkIntoDrawList_10081ae0.h"
#include "Actor_CountAll_10082bf0.h"

void CXiActor_LinkIntoDrawList(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (((*(uint8_t *)((char *)(param_1) + 136u)) & 2) == 0) {
        if ((XI_GLOBAL(uint32_t, 0x1047d578u)) != 0) {
          xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d578u))) + (88), (uint32_t)(uintptr_t)(param_1));
        }
        *(uint32_t *)((char *)(param_1) + 84u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d578u)));
;
        *(uint32_t *)((char *)(param_1) + 88u) = (uint32_t)(0);
;
        XI_GLOBAL(uint32_t, 0x1047d578u) = (uint32_t)(uintptr_t)(param_1);
;
        uVar1 = Actor_CountAll((*out_edx), (pnx_sp0_src - 0x8u), out_edx);
        *(uint32_t *)((char *)(param_1) + 116u) = (uint32_t)(uVar1);
;
        *(uint32_t *)((char *)(param_1) + 136u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 136u)) | 2);
;
      }
      return;
/* COW_LIFTED END */
}
