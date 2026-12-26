/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetEntryFlag_10272650.h"
#include "StAvatarScene_InitScene_shared_step_1028ece0.h"

void StAvatar_SetEntryFlag(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x1099bb74u + 4u * (uint32_t)(param_1)));
      if (param_2 == -1) {
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b164u)) + iVar1)) != '\x01') {
          (StAvatarScene_InitScene_shared_step(0x1099b13cu, iVar1, (uint32_t)(uint8_t)(1)), 0u);
          return;
        }
      }
      else if (param_2 != 0) {
        (StAvatarScene_InitScene_shared_step(0x1099b13cu, iVar1, (uint32_t)(uint8_t)(1)), 0u);
        return;
      }
      (StAvatarScene_InitScene_shared_step(0x1099b13cu, iVar1, (uint32_t)(uint8_t)(0)), 0u);
      return;
/* COW_LIFTED END */
}
