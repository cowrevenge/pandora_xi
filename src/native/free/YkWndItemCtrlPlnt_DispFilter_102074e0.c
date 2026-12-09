/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102074e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlnt_DispFilter_102074e0.h"

uint32_t YkWndItemCtrlPlnt_DispFilter(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t edx;

    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) != 0xcu)
    {
        edx = in_edx;
        goto L_10207502;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 0x40u) == 0u)
    {
        edx = arg1;
        goto L_10207502;
    }
    *out_edx = arg1;
    return 0x80808080u;
L_10207502: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
