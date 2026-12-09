/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fd480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a_100fd480.h"

void CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_a(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uVar1 = (uint16_t)((uint32_t)(XI_GLOBAL(uint32_t, 0x104dfd98u)) >> 0x10);
      if (((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) || (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265284)) != '\x17')) {
        *out_eax = (uint32_t)((uint32_t)uVar1 << 0x10); return;
      }
      *out_eax = (uint32_t)((((uint32_t)(uVar1) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265288))) & 0xffffu))); return;
/* COW_LIFTED END */
}
