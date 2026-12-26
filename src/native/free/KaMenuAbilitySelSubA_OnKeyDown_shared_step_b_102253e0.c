/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102253e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_102253e0.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step_102253c0.h"

void KaMenuAbilitySelSubA_OnKeyDown_shared_step_b(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = KaMenuAbilitySelSubA_OnKeyDown_shared_step_b_inner_step((*out_ecx));
      if ((char)uVar1 == '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar1) & 0xffu)); return;
      }
      uVar2 = 1 << ((char)xi_ld16(XI_PTR(unsigned char *, *out_ecx) + (0)) + 0xb4U & 0x1f);
      *out_eax = (uint32_t)((((uint32_t)((uVar2 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(((XI_GLOBAL(uint32_t, 0x10667168u)) & uVar2) == 0) & 0xffu))); return;
/* COW_LIFTED END */
}
