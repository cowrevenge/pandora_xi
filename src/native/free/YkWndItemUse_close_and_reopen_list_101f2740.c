/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_close_and_reopen_list_101f2740.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void YkWndItemUse_close_and_reopen_list(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10663740u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8)), 1, 1, 0, 0, (XI_GLOBAL(uint32_t, 0x10663740u)), (*out_edx), (pnx_esp - 0x18u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8)), 1, 1, 0, 0, (XI_GLOBAL(uint32_t, 0x10663740u)), (*out_edx), (pnx_esp - 0x18u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
