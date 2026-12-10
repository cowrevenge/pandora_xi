/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ab10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexObj_wraps_GetField8_1003ab10.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexObj_wraps_GetField8(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    piVar2 = (uint32_t)(TexMgr_GetField8(in_ecx, &pnx_callee_eax), 0u);
      iVar1 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
      while( 1 ) {
        if (iVar1 == 0) {
          *out_eax = (uint32_t)((uint32_t)0x0); return;
        }
        if (iVar1 == param_1) break;
        piVar2 = (uint32_t)(iVar1 + 0x38);
        iVar1 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (56));
      }
      *out_eax = (uint32_t)(piVar2); return;
/* COW_LIFTED END */
}
