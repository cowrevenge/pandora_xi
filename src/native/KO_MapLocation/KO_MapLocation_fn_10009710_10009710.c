/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10009710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_10009710_10009710.h"

void KO_MapLocation_fn_10009710(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_ecx) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_eax));
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(iVar1 == 0) & 0xffu)); return;
/* COW_LIFTED END */
}
