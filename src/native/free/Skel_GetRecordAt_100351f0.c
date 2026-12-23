/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100351f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Skel_GetRecordAt_100351f0.h"
#include "KzObject_GetOsmResId_10035210.h"

void Skel_GetRecordAt(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (KzObject_GetOsmResId(XI_CAST(uint32_t *, (*out_ecx)), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(iVar1 + 4 + param_1 * 0x1a); return;
/* COW_LIFTED END */
}
