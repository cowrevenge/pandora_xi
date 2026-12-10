/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e78d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMain_fn_100e78d0_100e78d0.h"

void YkWndFriendMain_fn_100e78d0(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) >> 0x11 & 7) * 0x10 + 0x1c + param_1));
      *out_eax = (uint32_t)((((uint64_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) >> 0x11) & 0xffffffffu) << 32 | ((uint64_t)(uVar1 >> 8 & 0xf0000 | uVar1 & 0xffff) & 0xffffffffu))); return;
/* COW_LIFTED END */
}
