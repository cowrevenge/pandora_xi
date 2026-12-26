/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_wraps_Close_10160a50.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

void CTkMenuMng_wraps_Close(uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10664520u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (20)) == 0x101608d0u) {
        (menu_holdtime_fn_10210fc0(0u, XI_CAST(struct menu_holdtime *, 0u), (*out_ecx), 0u, in_esi, in_esi, (pnx_esp - 0x8u), 0u, out_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
