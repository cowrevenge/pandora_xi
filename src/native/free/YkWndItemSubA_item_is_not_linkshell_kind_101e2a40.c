/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubA_item_is_not_linkshell_kind_101e2a40.h"

void YkWndItemSubA_item_is_not_linkshell_kind(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (5300))) + (0)) != 8) - 1 & 0x80909040); return;
/* COW_LIFTED END */
}
