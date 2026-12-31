/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ebc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_open_1018ebc0.h"
#include "FsBufferedLog_pager_enter_1018e760.h"

uint32_t FsBufferedLog_open(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (96)) == 0u)
    {
        ecx = xi_ld32(self + (12));
        goto L_1018ebd2;
    }
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (96));
    *out_edx = edx;
    return 1u;
L_1018ebd2: ;
    if ((int32_t)xi_ld32(self + (8)) <= 0)
    {
        edx = xi_ld32(self + (8));
        goto L_1018ebe2;
    }
    edx = xi_ld32(self + (8));
    xi_st32(self + (16), (uint32_t)(edx - 1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx - 1u;
    return FsBufferedLog_pager_enter(XI_CAST(unsigned char *, ecx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
L_1018ebe2: ;
    xi_st32(self + (16), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return FsBufferedLog_pager_enter(XI_CAST(unsigned char *, ecx), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
}
