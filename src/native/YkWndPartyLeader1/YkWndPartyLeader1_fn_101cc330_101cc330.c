/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_101cc330_101cc330.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void YkWndPartyLeader1_fn_101cc330(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = menu_fulllog_fn_101cc4f0();
      if ((iVar1 == 0) || ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (396)) == 0)) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
