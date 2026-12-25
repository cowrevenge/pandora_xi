/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024ce10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_SetVisible_wrapper_1024ce10.h"
#include "StAvatar_SetActive_10251640.h"

void StDancer_SetVisible_wrapper(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x106693fcu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (StAvatar_SetActive(XI_CAST(uint32_t *, (*out_ecx)), 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
