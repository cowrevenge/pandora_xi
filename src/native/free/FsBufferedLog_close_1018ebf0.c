/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ebf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_close_1018ebf0.h"

uint32_t FsBufferedLog_close(unsigned char *self, uint32_t eax, uint32_t in_eax, uint32_t *out_eax)
{
const uint32_t ecx = xi_ld32(self + (12));
    const uint8_t al = xi_ld8(XI_PTR(unsigned char *, ecx) + (96));

    if (al == 0u)
    {
        return 1u;
    }

    /* Preserve the effect of `mov al, byte ptr [ecx + 0x60]` in case the tail callee reads eax. */
    *out_eax = (in_eax & 0xFFFFFF00u) | (uint32_t)al;

    return ((uint32_t (*)(void))(uintptr_t)0x1018e780u)();
    return 0u;
}
