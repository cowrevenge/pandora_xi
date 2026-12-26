/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_call_cmdf_COM_TARGNPC_10074a20.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

void YmTask_YmTask_call_cmdf_COM_TARGNPC(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1047d140u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (cmdf_COM_TARGNPC(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, (*out_ecx), (pnx_esp - 0x8u), out_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
