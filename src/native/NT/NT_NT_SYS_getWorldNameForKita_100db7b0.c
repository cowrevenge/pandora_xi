/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "Name_LookupByKey_100efce0.h"

void NT_NT_SYS_getWorldNameForKita(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (152)) == 3) {
        uVar1 = (Name_LookupByKey(param_2, &pnx_callee_eax), 0u);
        *out_eax = (uint32_t)(uVar1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
