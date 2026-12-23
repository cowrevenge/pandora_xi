/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_SetId_1021d380.h"
#include "FaqHelp_LoadFromId_1021d2d0.h"

void FaqHelp_SetId(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (((short)param_2 != 0) && ((int16_t)xi_ld16(XI_PTR(unsigned char *, param_1) + (20)) != (short)param_2)) {
        cVar1 = FaqHelp_LoadFromId(XI_CAST(unsigned char *, param_1), param_2, param_3, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx);
        if (cVar1 != '\x01') {
          *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
