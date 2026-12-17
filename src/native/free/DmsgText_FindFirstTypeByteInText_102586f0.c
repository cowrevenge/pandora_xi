/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102586f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_FindFirstTypeByteInText_102586f0.h"
#include "DmsgText_FindFirstTypeByte_102581f0.h"
#include "XiString_c_str_1018d470.h"

void DmsgText_FindFirstTypeByteInText(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (XiString_c_str(XI_CAST(uint32_t *, in_ecx), &pnx_callee_eax), 0u);
      DmsgText_FindFirstTypeByte(uVar1, in_ecx, in_edx, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
