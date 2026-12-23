/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_10029e50_10029e50.h"
#include "KzOSM_fn_1002a0c0_1002a0c0.h"
#include "KzObject_GetColliObjPos_100342a0.h"

void KzOSM_fn_10029e50(uint32_t *param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(param_2);
;
      (KzObject_GetColliObjPos(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (KzOSM_fn_1002a0c0(XI_CAST(struct KzOSM *, in_esi), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
