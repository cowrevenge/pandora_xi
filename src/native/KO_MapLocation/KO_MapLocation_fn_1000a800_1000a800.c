/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000a800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000a800_1000a800.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"

void KO_MapLocation_fn_1000a800(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_3;
*out_edx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = KO_MapLocation_fn_10009e20(XI_CAST(struct KO_MapLocation *, (*out_ecx)), param_1, param_2, param_3, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
