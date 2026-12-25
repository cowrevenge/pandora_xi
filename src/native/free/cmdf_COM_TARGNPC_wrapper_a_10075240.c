/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_TARGNPC_wrapper_a_10075240.h"
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

void cmdf_COM_TARGNPC_wrapper_a(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (cmdf_COM_TARGNPC(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, (*out_ecx), (pnx_esp - 0x8u), &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a((*out_ecx), in_esi, (*out_ecx), in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
