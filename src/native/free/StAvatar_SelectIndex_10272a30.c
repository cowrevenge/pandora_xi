/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SelectIndex_10272a30.h"
#include "SqsnScene_AddShadow_1028f150.h"
#include "SqsnScene_SetItemDword28_1028f240.h"

void StAvatar_SelectIndex(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == -1) {
        param_1 = (XI_GLOBAL(uint32_t, 0x1099b0f8u));
      }
      if ((XI_GLOBAL(uint32_t, 0x1099b170u)) == 0) {
        XI_GLOBAL(uint32_t, 0x1099b100u) = (uint32_t)(SqsnScene_AddShadow(0x1099b13cu, xi_ld32(XI_PTR(unsigned char *, 0x1099bb74u + 4u * (uint32_t)(param_1))), in_eax, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax));
;
      }
      else {
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b100u)) * 0x30 + (XI_GLOBAL(uint32_t, 0x1099b17cu))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1099bb74u + 4u * (uint32_t)(param_1)))));
      }
      (SqsnScene_SetItemDword28(0x1099b13cu, (XI_GLOBAL(uint32_t, 0x1099b100u)), 4), 0u);
      return;
/* COW_LIFTED END */
}
