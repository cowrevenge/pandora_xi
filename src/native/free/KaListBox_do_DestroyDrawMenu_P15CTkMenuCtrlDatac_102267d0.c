/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102267d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_102267d0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaMenuMount_Open_10226490.h"

void KaListBox_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 274864184u), (*out_eax), 1u, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (KaMenuMount_Open(0u, 1u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
