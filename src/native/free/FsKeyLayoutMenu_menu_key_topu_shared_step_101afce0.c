/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101afce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_101afce0.h"
#include "FsKeyLayoutMenu_menu_key_topu_shared_step_inner_step_101afd10.h"

void FsKeyLayoutMenu_menu_key_topu_shared_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x10456a28u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = FsKeyLayoutMenu_menu_key_topu_shared_step_inner_step((*out_ecx), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, 0x10662c40u + (param_1 & 0xff)))) & 0xffu)); return;
/* COW_LIFTED END */
}
