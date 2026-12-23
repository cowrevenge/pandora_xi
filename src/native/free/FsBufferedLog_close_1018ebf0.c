/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ebf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_close_1018ebf0.h"
#include "FsBufferedLog_flush_and_free_page_1018e780.h"

uint32_t FsBufferedLog_close(unsigned char *self, uint32_t eax, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t ecx = xi_ld32(self + (12));
    const uint8_t al = xi_ld8(XI_PTR(unsigned char *, ecx) + (96));

    if (al == 0u)
    {
        return 1u;
    }

    /* Preserve the effect of `mov al, byte ptr [ecx + 0x60]` in case the tail callee reads eax. */
    *out_eax = ((*out_eax) & 0xFFFFFF00u) | (uint32_t)al;

    return FsBufferedLog_flush_and_free_page(XI_CAST(unsigned char *, ecx), (*out_eax), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edx);
    return 0u;
}
