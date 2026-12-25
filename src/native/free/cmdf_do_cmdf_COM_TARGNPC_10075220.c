/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_do_cmdf_COM_TARGNPC_10075220.h"
#include "YmTask_fn_10074f80_10074f80.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

void cmdf_do_cmdf_COM_TARGNPC(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (cmdf_COM_TARGNPC(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, (*out_ecx), (pnx_esp - 0x8u), &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = YmTask_fn_10074f80(0u, XI_CAST(struct YmTask *, 0u), (*out_ecx), param_1, param_2, in_edi, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
