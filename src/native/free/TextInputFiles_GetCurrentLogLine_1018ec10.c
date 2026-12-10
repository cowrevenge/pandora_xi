/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ec10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetCurrentLogLine_1018ec10.h"
#include "FsBufferedLog_ctor_1018e620.h"
#include "FsBufferedLog_pager_get_line_1018e7d0.h"

uint32_t TextInputFiles_GetCurrentLogLine(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (96)) != 0u)
    {
        ecx = xi_ld32(self + (12));
        goto L_1018ec23;
    }
    return 0u;
L_1018ec23: ;
    t1 = xi_divs(xi_ld32(self + (16)), 0x32u);
    t2 = xi_mods(xi_ld32(self + (16)), 0x32u);
    if ((int32_t)t1 >= (int32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (84)))
    {
        edx = xi_ld8(XI_PTR(unsigned char *, ecx) + (84));
        loc_c = t2;
        goto L_1018ec43;
    }
    eax = t1;
    edx = xi_ld8(XI_PTR(unsigned char *, ecx) + (84));
    loc_c = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = FsBufferedLog_pager_get_line(XI_CAST(unsigned char *, ecx), eax, loc_c, edx, &pnx_callee_edx);
    t4 = in_edx;
    *out_edx = t4;
    return t3;
L_1018ec43: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = FsBufferedLog_ctor(XI_CAST(unsigned char *, xi_ld32(self + (4))), loc_c, edx, &pnx_callee_edx);
    t6 = in_edx;
    *out_edx = t6;
    return t5;
    return eax;
}
