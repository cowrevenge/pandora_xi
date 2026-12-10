/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_pager_get_line_1018e7d0.h"
#include "FsBufferedLog_ctor_1018e620.h"

uint32_t FsBufferedLog_pager_get_line(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 4u)) == 0u) goto L_1018e7e9;
    ecx = xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 4u));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = FsBufferedLog_ctor(XI_CAST(unsigned char *, ecx), arg2, 0u, &pnx_callee_edx);
    t2 = in_edx;
    *out_edx = t2;
    return t1;
L_1018e7e9: ;
    return 0u;
    return 0u;
}
