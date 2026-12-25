/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_list_init_100c31f0.h"
#include "fn_103134c6_103134c6.h"

void XiAtelMess_XiAtelMess_list_singleton(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x1048a2e0u)) & 1) == 0) {
        XI_GLOBAL(uint32_t, 0x1048a2e0u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1048a2e0u)) | 1);
;
        *out_eax = (XiAtelMess_list_init(XI_CAST(uint32_t *, 273195768u)), 0u);
        *out_eax = fn_103134c6(269234640u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(0x1048a2f8u); return;
/* COW_LIFTED END */
}
