/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_do_AppendPair44_1026f220.h"
#include "SqmdModel_AppendPair44_10279550.h"

void Mdl_do_AppendPair44(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 == -1) {
        param_1 = (XI_GLOBAL(uint32_t, 0x1099aeccu)) + -1;
      }
      (SqmdModel_AppendPair44(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa8 + param_1 * 0xac)), xi_ld32(XI_PTR(unsigned char *, param_2 * 0xc0 + 0xbc + (XI_GLOBAL(uint32_t, 0x1099aedcu)))), (*out_eax), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
