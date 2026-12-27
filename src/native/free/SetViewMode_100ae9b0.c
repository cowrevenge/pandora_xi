/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetViewMode_100ae9b0.h"
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"

uint32_t SetViewMode(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au))))) == 0) ||
         ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)((XI_GLOBAL(uint32_t, 0x10485f7au)))))) + (288)) >> 9 & 1) == 0)) {
        return 0;
      }
      return XiControlActor_IsFirstPersonView((*out_ecx), pnx_esp, &pnx_callee_ecx);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
