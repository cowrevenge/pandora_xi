/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102053a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckPartyType_102053a0.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"

void CheckPartyType(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) != 0) {
        iVar1 = (YkPartyListBase_GetPartyInfo(&pnx_callee_eax), 0u);
        if ((xi_ld32(XI_PTR(unsigned char *, iVar1) + (4)) != 0) && (xi_ld8(XI_PTR(unsigned char *, iVar1) + (19)) == '\x01')) {
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
