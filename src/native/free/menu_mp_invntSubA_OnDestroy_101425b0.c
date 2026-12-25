/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101425b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_invntSubA_OnDestroy_101425b0.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void menu_mp_invntSubA_OnDestroy(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x106636a0u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272045376u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
