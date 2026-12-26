/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100749d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "glow_call_helper_indirect_100749d0.h"
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"

void glow_call_helper_indirect(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1047d140u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a((*out_ecx), param_1, (*out_ecx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax);
      return;
/* COW_LIFTED END */
}
