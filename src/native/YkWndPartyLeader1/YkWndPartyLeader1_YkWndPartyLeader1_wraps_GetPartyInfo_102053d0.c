/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102053d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"

void YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      YkPartyListBase_GetPartyInfo(&pnx_callee_eax);
      piVar1 = pnx_callee_eax;
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != 0) & 0xffu)); return;
/* COW_LIFTED END */
}
