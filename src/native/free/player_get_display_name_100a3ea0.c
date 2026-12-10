/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_get_display_name_100a3ea0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void player_get_display_name(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = menu_fulllog_fn_101cc4f0();
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0x103d3c84u); return;
      }
      if ((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (528)) == 0) {
        *out_eax = (uint32_t)((uint32_t)(iVar1 + 0x7c)); return;
      }
      *out_eax = (uint32_t)((uint32_t)(iVar1 + 0x214)); return;
/* COW_LIFTED END */
}
