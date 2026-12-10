/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic__getAscii_10191880.h"
#include "getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection_10191620.h"

void FsCSKLogic__getAscii(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (getRow_10FsCSKLogicFi18fsCSKKeyboardState14fsCSKSelection(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), xi_ld32(XI_PTR(unsigned char *, param_1) + (12)), xi_ld32(XI_PTR(unsigned char *, param_1) + (16)), &pnx_callee_eax), 0u);
      *out_eax = (uint32_t)(xi_ld8(XI_PTR(unsigned char *, iVar1 + -1 + param_2))); return;
/* COW_LIFTED END */
}
